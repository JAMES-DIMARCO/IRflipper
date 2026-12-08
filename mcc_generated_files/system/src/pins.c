/**
 * Generated Driver File
 * 
 * @file pins.c
 * 
 * @ingroup  pinsdriver
 * 
 * @brief This is generated driver implementation for pins. 
 *        This file provides implementations for pin APIs for all pins selected in the GUI.
 *
 * @version Driver Version 3.1.1
*/

/*
© [2026] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/

#include "../pins.h"

void (*IR_REC_InterruptHandler)(void);
void (*REC_SW_InterruptHandler)(void);
void (*SEND_SW_InterruptHandler)(void);

void PIN_MANAGER_Initialize(void)
{
   /**
    LATx registers
    */
    LATA = 0x2;
    LATB = 0x8;
    LATC = 0x0;
    LATD = 0x0;
    LATE = 0x0;
    LATF = 0x0;
    /**
    ODx registers
    */
    ODCONA = 0x0;
    ODCONB = 0x0;
    ODCONC = 0x0;
    ODCOND = 0x0;
    ODCONE = 0x0;
    ODCONF = 0x0;

    /**
    TRISx registers
    */
    TRISA = 0xFF;
    TRISB = 0xFE;
    TRISC = 0xFF;
    TRISD = 0x3F;
    TRISE = 0xF;
    TRISF = 0xFF;

    /**
    ANSELx registers
    */
    ANSELA = 0xFC;
    ANSELB = 0xF6;
    ANSELC = 0xFF;
    ANSELD = 0x3F;
    ANSELE = 0x7;
    ANSELF = 0xFF;

    /**
    WPUx registers
    */
    WPUA = 0x2;
    WPUB = 0x8;
    WPUC = 0x0;
    WPUD = 0x0;
    WPUE = 0x0;
    WPUF = 0x0;


    /**
    SLRCONx registers
    */
    SLRCONA = 0xFF;
    SLRCONB = 0xFF;
    SLRCONC = 0xFF;
    SLRCOND = 0xFF;
    SLRCONE = 0x7;
    SLRCONF = 0xFF;

    /**
    INLVLx registers
    */
    INLVLA = 0xFF;
    INLVLB = 0xFF;
    INLVLC = 0xFF;
    INLVLD = 0xFF;
    INLVLE = 0xF;
    INLVLF = 0xFF;

   /**
    RxyI2C | RxyFEAT registers   
    */
    RB1I2C = 0x0;
    RB2I2C = 0x0;
    RC3I2C = 0x0;
    RC4I2C = 0x0;
    /**
    PPS registers
    */
    RB0PPS = 0x1A;  //RB0->PWM2_16BIT:PWM21;

   /**
    IOCx registers 
    */
    IOCAP = 0x1;
    IOCAN = 0x3;
    IOCAF = 0x0;
    IOCBP = 0x0;
    IOCBN = 0x8;
    IOCBF = 0x0;
    IOCCP = 0x0;
    IOCCN = 0x0;
    IOCCF = 0x0;
    IOCEP = 0x0;
    IOCEN = 0x0;
    IOCEF = 0x0;

    IR_REC_SetInterruptHandler(IR_REC_DefaultInterruptHandler);
    REC_SW_SetInterruptHandler(REC_SW_DefaultInterruptHandler);
    SEND_SW_SetInterruptHandler(SEND_SW_DefaultInterruptHandler);

    // Enable PIE0bits.IOCIE interrupt 
    PIE0bits.IOCIE = 1; 
}
  
void PIN_MANAGER_IOC(void)
{
    // interrupt on change for pin IR_REC
    if(IOCAFbits.IOCAF0 == 1)
    {
        IR_REC_ISR();  
    }
    // interrupt on change for pin REC_SW
    if(IOCAFbits.IOCAF1 == 1)
    {
        REC_SW_ISR();  
    }
    // interrupt on change for pin SEND_SW
    if(IOCBFbits.IOCBF3 == 1)
    {
        SEND_SW_ISR();  
    }
}
   
/**
   IR_REC Interrupt Service Routine
*/
void IR_REC_ISR(void) {

    // Add custom IR_REC code

    // Call the interrupt handler for the callback registered at runtime
    if(IR_REC_InterruptHandler)
    {
        IR_REC_InterruptHandler();
    }
    IOCAFbits.IOCAF0 = 0;
}

/**
  Allows selecting an interrupt handler for IR_REC at application runtime
*/
void IR_REC_SetInterruptHandler(void (* InterruptHandler)(void)){
    IR_REC_InterruptHandler = InterruptHandler;
}

/**
  Default interrupt handler for IR_REC
*/
void IR_REC_DefaultInterruptHandler(void){
    // add your IR_REC interrupt custom code
    // or set custom function using IR_REC_SetInterruptHandler()
}
   
/**
   REC_SW Interrupt Service Routine
*/
void REC_SW_ISR(void) {

    // Add custom REC_SW code

    // Call the interrupt handler for the callback registered at runtime
    if(REC_SW_InterruptHandler)
    {
        REC_SW_InterruptHandler();
    }
    IOCAFbits.IOCAF1 = 0;
}

/**
  Allows selecting an interrupt handler for REC_SW at application runtime
*/
void REC_SW_SetInterruptHandler(void (* InterruptHandler)(void)){
    REC_SW_InterruptHandler = InterruptHandler;
}

/**
  Default interrupt handler for REC_SW
*/
void REC_SW_DefaultInterruptHandler(void){
    // add your REC_SW interrupt custom code
    // or set custom function using REC_SW_SetInterruptHandler()
}
   
/**
   SEND_SW Interrupt Service Routine
*/
void SEND_SW_ISR(void) {

    // Add custom SEND_SW code

    // Call the interrupt handler for the callback registered at runtime
    if(SEND_SW_InterruptHandler)
    {
        SEND_SW_InterruptHandler();
    }
    IOCBFbits.IOCBF3 = 0;
}

/**
  Allows selecting an interrupt handler for SEND_SW at application runtime
*/
void SEND_SW_SetInterruptHandler(void (* InterruptHandler)(void)){
    SEND_SW_InterruptHandler = InterruptHandler;
}

/**
  Default interrupt handler for SEND_SW
*/
void SEND_SW_DefaultInterruptHandler(void){
    // add your SEND_SW interrupt custom code
    // or set custom function using SEND_SW_SetInterruptHandler()
}
/**
 End of File
*/