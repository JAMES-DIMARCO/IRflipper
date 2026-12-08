/*
 * ButtonInterrupts File
 * 
 * handles the interrputs for the buttons to activate sending and receiving of IR
 */

#include <stdint.h>

#include "mcc_generated_files/system/pins.h"
#include "mcc_generated_files/timer/tmr1.h"
#include "mcc_generated_files/pwm/pwm2_16bit.h"
#include "buttonInterrupts.h"

#define MAX_IR_PULSES 120

volatile uint16_t IR_SIGNAL[MAX_IR_PULSES];
volatile uint16_t lastTime = 0;
volatile uint16_t delta = 0;
volatile uint16_t now = 0;
volatile uint8_t first_edge = 1;
volatile uint8_t irLength = 0;
volatile bool receiving =  false;
volatile bool sleeping = false;

void handleButtonPress(void){
    if (!sleeping){
        if (receiving){
            if (IOCAFbits.IOCAF0){
                IOCAFbits.IOCAF0 = 0;
                recIRInterrupt();
            }
        }
        else{
            BUTTON currPressed = getButton();
            if(currPressed == REC_SW){
                prepareReceiving();
            }
            else if(currPressed == SEND_SW){
                receiving = false;
                sendIR();
    //            testIR();
            }
            else if(currPressed == NONE_PRESSED){
                GRN_LED_SetLow();
                RED_LED_SetLow();
            }
        }
    } 
}

void sleepInterrupt(void){
    if (sleeping){
        sleeping = false;
        wakeFromSleep();
        TMR0IF = 0;
    } else{
        sleeping = true;
        prepareSleep();
        SLEEP();
        TMR0IF = 0;
    }
}

BUTTON getButton(void){
    if (!REC_SW_GetValue())
        return REC_SW;
    else if (!SEND_SW_GetValue())
        return SEND_SW;
    else
        return NONE_PRESSED;
}

void prepareReceiving(void){
    TMR1_Start();
    receiving = true;
    GRN_LED_SetHigh();
    IOCAPbits.IOCAP0 = 1;
    IOCANbits.IOCAN0 = 1;
    lastTime = TMR1;
    irLength = 0;
}

void finishReceiving(void){
    GRN_LED_SetLow();
    IOCAPbits.IOCAP0 = 0;
    IOCANbits.IOCAN0 = 0;
    TMR1_Stop();
}

void recIRInterrupt(void){

    if(!receiving)
        return;

    uint16_t now = TMR1;

    if(first_edge)
    {
        lastTime = now;
        first_edge = 0;
        return;   // ignore first delta
    }

    uint16_t delta = now - lastTime;
    lastTime = now;

    if(irLength < MAX_IR_PULSES){
        IR_SIGNAL[irLength++] = delta;
    }
    else
    {
        receiving = 0;   // buffer full
    }
}

void sendIR(void){
    RED_LED_SetHigh();

    uint8_t carrier_on = 1;   // first recorded pulse was LOW (carrier)

    for(int i = 0; i < irLength; i++)
    {
        if(carrier_on)
        {
            SEND_PWM_Enable();     // turn 38 kHz ON
        }
        else
        {
            SEND_PWM_Disable();    // turn carrier OFF
            IR_LED_SetLow();
        }

        TMR3 = 0;
        T3CONbits.ON = 1;
        while(TMR3 < IR_SIGNAL[i])
            ;

        carrier_on ^= 1;  // flip for next duration
    }
    T3CONbits.ON = 0;
    SEND_PWM_Disable();
    RED_LED_SetLow();
}

void prepareSleep(){
    GRN_LED_SetLow();
    RED_LED_SetLow();
    IR_LED_SetLow();
    TMR1CONbits.ON = 0;
    TMR3CONbits.ON = 0;
    SEND_PWM_Disable();
    PIE3bits.TMR1IE = 0;
    PIE0bits.IOCIE = 0;
    disablePMD();
    CPUDOZEbits.IDLEN = 0;
}

void disablePMD(void){
    PMD0 = 0x7E;
    PMD1 = 0xFF;
    PMD3 = 0xFF;
    PMD4 = 0xFF;
    PMD5 = 0xFF;
    PMD6 = 0xFF;
    PMD7 = 0xFF;
    PMD8 = 0xFF;
}

void enablePMD(void){
    PMD1 = 0xF4;
    PMD5bits.PWM1MD = 0;
}

void wakeFromSleep(){
    PIE3bits.TMR1IE = 1;
    PIE0bits.IOCIE = 1;
}