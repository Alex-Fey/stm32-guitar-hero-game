/* ===== ALEX CODE START ============================================================================================ */

#include "guitar_hero_io.h"

void init_buttons() {
    BTN_PORT_RED->MODER &= ~BTN_MODER_RED;          // Clear pin mode bits
    BTN_PORT_RED->PUPDR &= ~BTN_PUPDR_RED;          // Same for PUPDR
    BTN_PORT_RED->PUPDR |= BTN_PUPDR_PD_RED;        // Set pull-down (10)

    BTN_PORT_BLUE->MODER &= ~BTN_MODER_BLUE;        // Clear pin mode bits
    BTN_PORT_BLUE->PUPDR &= ~BTN_PUPDR_BLUE;        // Same for PUPDR
    BTN_PORT_BLUE->PUPDR |= BTN_PUPDR_PD_BLUE;      // Set pull-down (10)

    BTN_PORT_GREEN->MODER &= ~BTN_MODER_GREEN;      // Clear pin mode bits
    BTN_PORT_GREEN->PUPDR &= ~BTN_PUPDR_GREEN;      // Same for PUPDR
    BTN_PORT_GREEN->PUPDR |= BTN_PUPDR_PD_GREEN;    // Set pull-down (10)

    BTN_PORT_YELLOW->MODER &= ~BTN_MODER_YELLOW;    // Clear pin mode bits
    BTN_PORT_YELLOW->PUPDR &= ~BTN_PUPDR_YELLOW;    // Same for PUPDR
    BTN_PORT_YELLOW->PUPDR |= BTN_PUPDR_PD_YELLOW;  // Set pull-down (10)
}

int read_button(char color) {
    switch (color) {
        case 'r':
            return (BTN_PORT_RED->IDR & BTN_BIT_RED) > 0;
        case 'b':
            return (BTN_PORT_BLUE->IDR & BTN_BIT_BLUE) > 0;
        case 'g':
            return (BTN_PORT_GREEN->IDR & BTN_BIT_GREEN) > 0;
        case 'y':
            return (BTN_PORT_YELLOW->IDR & BTN_BIT_YELLOW) > 0;
        default:
            return 0;
    }
}

uint8_t pressed_button() {
    uint8_t the_number = 0;

    if ((BTN_PORT_YELLOW->IDR & BTN_BIT_YELLOW) > 0) {
        the_number |= 1;
    } else if ((BTN_PORT_GREEN->IDR & BTN_BIT_GREEN) > 0) {
        the_number |= 2;
    } else if ((BTN_PORT_BLUE->IDR & BTN_BIT_BLUE) > 0) {
        the_number |= 4;
    } else if ((BTN_PORT_RED->IDR & BTN_BIT_RED) > 0) {
        the_number |= 8;
    }

    return the_number;
}

/* ===== ALEX CODE END ============================================================================================== */