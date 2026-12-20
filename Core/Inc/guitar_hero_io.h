/* ===== ALEX CODE START ============================================================================================ */

#include "stm32h5xx_hal.h"

// Button Macros

#define BTN_PORT_RED          GPIOC
#define BTN_PORT_BLUE         GPIOC
#define BTN_PORT_GREEN        GPIOC
#define BTN_PORT_YELLOW       GPIOC

#define BTN_MODER_RED         GPIO_MODER_MODE2
#define BTN_MODER_BLUE        GPIO_MODER_MODE3
#define BTN_MODER_GREEN       GPIO_MODER_MODE4
#define BTN_MODER_YELLOW      GPIO_MODER_MODE5

                              // Already in input mode (00)

#define BTN_PUPDR_RED         GPIO_PUPDR_PUPD2
#define BTN_PUPDR_BLUE        GPIO_PUPDR_PUPD3
#define BTN_PUPDR_GREEN       GPIO_PUPDR_PUPD4
#define BTN_PUPDR_YELLOW      GPIO_PUPDR_PUPD5

#define BTN_PUPDR_PD_RED      GPIO_PUPDR_PUPD2_1 // Pull-down (10)
#define BTN_PUPDR_PD_BLUE     GPIO_PUPDR_PUPD3_1 // Pull-down (10)
#define BTN_PUPDR_PD_GREEN    GPIO_PUPDR_PUPD4_1 // Pull-down (10)
#define BTN_PUPDR_PD_YELLOW   GPIO_PUPDR_PUPD5_1 // Pull-down (10)

#define BTN_BIT_RED           GPIO_IDR_ID2
#define BTN_BIT_BLUE          GPIO_IDR_ID3
#define BTN_BIT_GREEN         GPIO_IDR_ID4
#define BTN_BIT_YELLOW        GPIO_IDR_ID5

/**
* Sets up GPIO for the red, blue, green, and yellow buttons.
*/
void init_buttons();

/**
* Reads whether a button is pressed.
* @param color The button to read ('r', 'b', 'g', 'y' for red, blue, green, yellow).
* @return 1 if the button is pressed, or 0 if it's not pressed.
*/
int read_button(char color);

/**
* @return The state of the four buttons as an int where each button is assigned a bit and 0=off, 1=on.
* Bit 1 = yellow, bit 2 = green, bit 3 = blue, bit 4 = red.
* Example: 00000101b means buttons yellow and blue are pressed.
*/
uint8_t pressed_button();

/* ===== ALEX CODE END ============================================================================================== */