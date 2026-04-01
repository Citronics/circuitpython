// From circuitpython templates
#pragma once

// In MCU REPL, import os, sys; os.uname().machine => MICROPY_HW_BOARD_NAME with MICROPY_HW_MCU_NAME
// "Citronics Limeboard with STM32F401xE"
#define MICROPY_HW_BOARD_NAME       "Citronics Limeboard"
#define MICROPY_HW_MCU_NAME         "STM32F401xE"

#define FLASH_SIZE (0x100000)     // 512 KB
#define FLASH_PAGE_SIZE (0x4000)  // 16 KB

#define BOARD_HAS_LOW_SPEED_CRYSTAL (1)
#define BOARD_HAS_CRYSTAL 1
#define BOARD_NO_VBUS_SENSE (1)

// Oscillator values in Hz. Defaults set in hal_conf/stm32f4xx_hal_conf.h
#define HSE_VALUE (8000000)   // Value of the External oscillator in Hz. Defaults to 8 MHz.
#define LSE_VALUE (32768)     // Value of the External Low Speed oscillator in Hz. Defaults to 32.768 KHz .

// Bootloader only
#ifdef UF2_BOOTLOADER_ENABLED
    #define BOARD_VTOR_DEFER (1) // Leave VTOR relocation to bootloader
#endif

#define CIRCUITPY_BOARD_I2C         (1)
#define CIRCUITPY_BOARD_I2C_PIN     {{.scl = &pin_PB06, .sda = &pin_PB09}}

#define CIRCUITPY_BOARD_SPI         (2)
#define CIRCUITPY_BOARD_SPI_PIN     {{.clock = &pin_PA05, .mosi = &pin_PA07, .miso = &pin_PA06}, \
                                     {.clock = &pin_PB10, .mosi = &pin_PC03, .miso = &pin_PB14}}

#define CIRCUITPY_BOARD_UART        (1)
#define CIRCUITPY_BOARD_UART_PIN    {{.tx = &pin_PA02, .rx = &pin_PA03}}

// USB is always used internally so skip the pin objects for it.
#define IGNORE_PIN_PA11 (1)
#define IGNORE_PIN_PA12 (1)

