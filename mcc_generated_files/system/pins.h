/**
 * Generated Pins header File
 * 
 * @file pins.h
 * 
 * @defgroup  pinsdriver Pins Driver
 * 
 * @brief This is generated driver header for pins. 
 *        This header file provides APIs for all pins selected in the GUI.
 *
 * @version Driver Version  3.1.1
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

#ifndef PINS_H
#define PINS_H

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set RA0 aliases
#define IR_REC_TRIS                 TRISAbits.TRISA0
#define IR_REC_LAT                  LATAbits.LATA0
#define IR_REC_PORT                 PORTAbits.RA0
#define IR_REC_WPU                  WPUAbits.WPUA0
#define IR_REC_OD                   ODCONAbits.ODCA0
#define IR_REC_ANS                  ANSELAbits.ANSELA0
#define IR_REC_SetHigh()            do { LATAbits.LATA0 = 1; } while(0)
#define IR_REC_SetLow()             do { LATAbits.LATA0 = 0; } while(0)
#define IR_REC_Toggle()             do { LATAbits.LATA0 = ~LATAbits.LATA0; } while(0)
#define IR_REC_GetValue()           PORTAbits.RA0
#define IR_REC_SetDigitalInput()    do { TRISAbits.TRISA0 = 1; } while(0)
#define IR_REC_SetDigitalOutput()   do { TRISAbits.TRISA0 = 0; } while(0)
#define IR_REC_SetPullup()          do { WPUAbits.WPUA0 = 1; } while(0)
#define IR_REC_ResetPullup()        do { WPUAbits.WPUA0 = 0; } while(0)
#define IR_REC_SetPushPull()        do { ODCONAbits.ODCA0 = 0; } while(0)
#define IR_REC_SetOpenDrain()       do { ODCONAbits.ODCA0 = 1; } while(0)
#define IR_REC_SetAnalogMode()      do { ANSELAbits.ANSELA0 = 1; } while(0)
#define IR_REC_SetDigitalMode()     do { ANSELAbits.ANSELA0 = 0; } while(0)
#define RA0_SetInterruptHandler  IR_REC_SetInterruptHandler

// get/set RA1 aliases
#define REC_SW_TRIS                 TRISAbits.TRISA1
#define REC_SW_LAT                  LATAbits.LATA1
#define REC_SW_PORT                 PORTAbits.RA1
#define REC_SW_WPU                  WPUAbits.WPUA1
#define REC_SW_OD                   ODCONAbits.ODCA1
#define REC_SW_ANS                  ANSELAbits.ANSELA1
#define REC_SW_SetHigh()            do { LATAbits.LATA1 = 1; } while(0)
#define REC_SW_SetLow()             do { LATAbits.LATA1 = 0; } while(0)
#define REC_SW_Toggle()             do { LATAbits.LATA1 = ~LATAbits.LATA1; } while(0)
#define REC_SW_GetValue()           PORTAbits.RA1
#define REC_SW_SetDigitalInput()    do { TRISAbits.TRISA1 = 1; } while(0)
#define REC_SW_SetDigitalOutput()   do { TRISAbits.TRISA1 = 0; } while(0)
#define REC_SW_SetPullup()          do { WPUAbits.WPUA1 = 1; } while(0)
#define REC_SW_ResetPullup()        do { WPUAbits.WPUA1 = 0; } while(0)
#define REC_SW_SetPushPull()        do { ODCONAbits.ODCA1 = 0; } while(0)
#define REC_SW_SetOpenDrain()       do { ODCONAbits.ODCA1 = 1; } while(0)
#define REC_SW_SetAnalogMode()      do { ANSELAbits.ANSELA1 = 1; } while(0)
#define REC_SW_SetDigitalMode()     do { ANSELAbits.ANSELA1 = 0; } while(0)
#define RA1_SetInterruptHandler  REC_SW_SetInterruptHandler

// get/set RB0 aliases
#define IR_LED_TRIS                 TRISBbits.TRISB0
#define IR_LED_LAT                  LATBbits.LATB0
#define IR_LED_PORT                 PORTBbits.RB0
#define IR_LED_WPU                  WPUBbits.WPUB0
#define IR_LED_OD                   ODCONBbits.ODCB0
#define IR_LED_ANS                  ANSELBbits.ANSELB0
#define IR_LED_SetHigh()            do { LATBbits.LATB0 = 1; } while(0)
#define IR_LED_SetLow()             do { LATBbits.LATB0 = 0; } while(0)
#define IR_LED_Toggle()             do { LATBbits.LATB0 = ~LATBbits.LATB0; } while(0)
#define IR_LED_GetValue()           PORTBbits.RB0
#define IR_LED_SetDigitalInput()    do { TRISBbits.TRISB0 = 1; } while(0)
#define IR_LED_SetDigitalOutput()   do { TRISBbits.TRISB0 = 0; } while(0)
#define IR_LED_SetPullup()          do { WPUBbits.WPUB0 = 1; } while(0)
#define IR_LED_ResetPullup()        do { WPUBbits.WPUB0 = 0; } while(0)
#define IR_LED_SetPushPull()        do { ODCONBbits.ODCB0 = 0; } while(0)
#define IR_LED_SetOpenDrain()       do { ODCONBbits.ODCB0 = 1; } while(0)
#define IR_LED_SetAnalogMode()      do { ANSELBbits.ANSELB0 = 1; } while(0)
#define IR_LED_SetDigitalMode()     do { ANSELBbits.ANSELB0 = 0; } while(0)

// get/set RB3 aliases
#define SEND_SW_TRIS                 TRISBbits.TRISB3
#define SEND_SW_LAT                  LATBbits.LATB3
#define SEND_SW_PORT                 PORTBbits.RB3
#define SEND_SW_WPU                  WPUBbits.WPUB3
#define SEND_SW_OD                   ODCONBbits.ODCB3
#define SEND_SW_ANS                  ANSELBbits.ANSELB3
#define SEND_SW_SetHigh()            do { LATBbits.LATB3 = 1; } while(0)
#define SEND_SW_SetLow()             do { LATBbits.LATB3 = 0; } while(0)
#define SEND_SW_Toggle()             do { LATBbits.LATB3 = ~LATBbits.LATB3; } while(0)
#define SEND_SW_GetValue()           PORTBbits.RB3
#define SEND_SW_SetDigitalInput()    do { TRISBbits.TRISB3 = 1; } while(0)
#define SEND_SW_SetDigitalOutput()   do { TRISBbits.TRISB3 = 0; } while(0)
#define SEND_SW_SetPullup()          do { WPUBbits.WPUB3 = 1; } while(0)
#define SEND_SW_ResetPullup()        do { WPUBbits.WPUB3 = 0; } while(0)
#define SEND_SW_SetPushPull()        do { ODCONBbits.ODCB3 = 0; } while(0)
#define SEND_SW_SetOpenDrain()       do { ODCONBbits.ODCB3 = 1; } while(0)
#define SEND_SW_SetAnalogMode()      do { ANSELBbits.ANSELB3 = 1; } while(0)
#define SEND_SW_SetDigitalMode()     do { ANSELBbits.ANSELB3 = 0; } while(0)
#define RB3_SetInterruptHandler  SEND_SW_SetInterruptHandler

// get/set RD6 aliases
#define GRN_LED_TRIS                 TRISDbits.TRISD6
#define GRN_LED_LAT                  LATDbits.LATD6
#define GRN_LED_PORT                 PORTDbits.RD6
#define GRN_LED_WPU                  WPUDbits.WPUD6
#define GRN_LED_OD                   ODCONDbits.ODCD6
#define GRN_LED_ANS                  ANSELDbits.ANSELD6
#define GRN_LED_SetHigh()            do { LATDbits.LATD6 = 1; } while(0)
#define GRN_LED_SetLow()             do { LATDbits.LATD6 = 0; } while(0)
#define GRN_LED_Toggle()             do { LATDbits.LATD6 = ~LATDbits.LATD6; } while(0)
#define GRN_LED_GetValue()           PORTDbits.RD6
#define GRN_LED_SetDigitalInput()    do { TRISDbits.TRISD6 = 1; } while(0)
#define GRN_LED_SetDigitalOutput()   do { TRISDbits.TRISD6 = 0; } while(0)
#define GRN_LED_SetPullup()          do { WPUDbits.WPUD6 = 1; } while(0)
#define GRN_LED_ResetPullup()        do { WPUDbits.WPUD6 = 0; } while(0)
#define GRN_LED_SetPushPull()        do { ODCONDbits.ODCD6 = 0; } while(0)
#define GRN_LED_SetOpenDrain()       do { ODCONDbits.ODCD6 = 1; } while(0)
#define GRN_LED_SetAnalogMode()      do { ANSELDbits.ANSELD6 = 1; } while(0)
#define GRN_LED_SetDigitalMode()     do { ANSELDbits.ANSELD6 = 0; } while(0)

// get/set RD7 aliases
#define RED_LED_TRIS                 TRISDbits.TRISD7
#define RED_LED_LAT                  LATDbits.LATD7
#define RED_LED_PORT                 PORTDbits.RD7
#define RED_LED_WPU                  WPUDbits.WPUD7
#define RED_LED_OD                   ODCONDbits.ODCD7
#define RED_LED_ANS                  ANSELDbits.ANSELD7
#define RED_LED_SetHigh()            do { LATDbits.LATD7 = 1; } while(0)
#define RED_LED_SetLow()             do { LATDbits.LATD7 = 0; } while(0)
#define RED_LED_Toggle()             do { LATDbits.LATD7 = ~LATDbits.LATD7; } while(0)
#define RED_LED_GetValue()           PORTDbits.RD7
#define RED_LED_SetDigitalInput()    do { TRISDbits.TRISD7 = 1; } while(0)
#define RED_LED_SetDigitalOutput()   do { TRISDbits.TRISD7 = 0; } while(0)
#define RED_LED_SetPullup()          do { WPUDbits.WPUD7 = 1; } while(0)
#define RED_LED_ResetPullup()        do { WPUDbits.WPUD7 = 0; } while(0)
#define RED_LED_SetPushPull()        do { ODCONDbits.ODCD7 = 0; } while(0)
#define RED_LED_SetOpenDrain()       do { ODCONDbits.ODCD7 = 1; } while(0)
#define RED_LED_SetAnalogMode()      do { ANSELDbits.ANSELD7 = 1; } while(0)
#define RED_LED_SetDigitalMode()     do { ANSELDbits.ANSELD7 = 0; } while(0)

/**
 * @ingroup  pinsdriver
 * @brief GPIO and peripheral I/O initialization
 * @param none
 * @return none
 */
void PIN_MANAGER_Initialize (void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handling routine
 * @param none
 * @return none
 */
void PIN_MANAGER_IOC(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handler for the IR_REC pin functionality
 * @param none
 * @return none
 */
void IR_REC_ISR(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for IR_REC pin interrupt-on-change functionality.
 *        Allows selecting an interrupt handler for IR_REC at application runtime
 * @pre Pins intializer called
 * @param InterruptHandler function pointer.
 * @return none
 */
void IR_REC_SetInterruptHandler(void (* InterruptHandler)(void));

/**
 * @ingroup  pinsdriver
 * @brief Dynamic Interrupt Handler for IR_REC pin.
 *        This is a dynamic interrupt handler to be used together with the IR_REC_SetInterruptHandler() method.
 *        This handler is called every time the IR_REC ISR is executed and allows any function to be registered at runtime.
 * @pre Pins intializer called
 * @param none
 * @return none
 */
extern void (*IR_REC_InterruptHandler)(void);

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for IR_REC pin. 
 *        This is a predefined interrupt handler to be used together with the IR_REC_SetInterruptHandler() method.
 *        This handler is called every time the IR_REC ISR is executed. 
 * @pre Pins intializer called
 * @param none
 * @return none
 */
void IR_REC_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handler for the REC_SW pin functionality
 * @param none
 * @return none
 */
void REC_SW_ISR(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for REC_SW pin interrupt-on-change functionality.
 *        Allows selecting an interrupt handler for REC_SW at application runtime
 * @pre Pins intializer called
 * @param InterruptHandler function pointer.
 * @return none
 */
void REC_SW_SetInterruptHandler(void (* InterruptHandler)(void));

/**
 * @ingroup  pinsdriver
 * @brief Dynamic Interrupt Handler for REC_SW pin.
 *        This is a dynamic interrupt handler to be used together with the REC_SW_SetInterruptHandler() method.
 *        This handler is called every time the REC_SW ISR is executed and allows any function to be registered at runtime.
 * @pre Pins intializer called
 * @param none
 * @return none
 */
extern void (*REC_SW_InterruptHandler)(void);

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for REC_SW pin. 
 *        This is a predefined interrupt handler to be used together with the REC_SW_SetInterruptHandler() method.
 *        This handler is called every time the REC_SW ISR is executed. 
 * @pre Pins intializer called
 * @param none
 * @return none
 */
void REC_SW_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handler for the SEND_SW pin functionality
 * @param none
 * @return none
 */
void SEND_SW_ISR(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for SEND_SW pin interrupt-on-change functionality.
 *        Allows selecting an interrupt handler for SEND_SW at application runtime
 * @pre Pins intializer called
 * @param InterruptHandler function pointer.
 * @return none
 */
void SEND_SW_SetInterruptHandler(void (* InterruptHandler)(void));

/**
 * @ingroup  pinsdriver
 * @brief Dynamic Interrupt Handler for SEND_SW pin.
 *        This is a dynamic interrupt handler to be used together with the SEND_SW_SetInterruptHandler() method.
 *        This handler is called every time the SEND_SW ISR is executed and allows any function to be registered at runtime.
 * @pre Pins intializer called
 * @param none
 * @return none
 */
extern void (*SEND_SW_InterruptHandler)(void);

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for SEND_SW pin. 
 *        This is a predefined interrupt handler to be used together with the SEND_SW_SetInterruptHandler() method.
 *        This handler is called every time the SEND_SW ISR is executed. 
 * @pre Pins intializer called
 * @param none
 * @return none
 */
void SEND_SW_DefaultInterruptHandler(void);


#endif // PINS_H
/**
 End of File
*/