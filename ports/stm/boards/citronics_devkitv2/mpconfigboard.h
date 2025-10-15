// export PATH=/opt/arm-gnu-toolchain-14.3.rel1-x86_64-arm-none-eabi/bin:$PATH
// make BOARD=CITRONICS_LEMON CC=arm-none-eabi-gcc


// From circuitpython templates
#pragma once

// Inspired from NUCLEO-F401RE board description
#define MICROPY_HW_BOARD_NAME       "devkitv2"
#define MICROPY_HW_MCU_NAME         "STM32F401xE"

#define FLASH_SIZE (0x100000)     // 512 KB
#define FLASH_PAGE_SIZE (0x4000)  // 16 KB

#define BOARD_HAS_LOW_SPEED_CRYSTAL (1)
#define BOARD_HAS_CRYSTAL 1
#define BOARD_NO_VBUS_SENSE (1)

// Oscillator values in Hz. Defaults set in hal_conf/stm32f4xx_hal_conf.h
#define HSE_VALUE (8000000)   // Value of the External oscillator in Hz. Defaults to 8 MHz.
#define LSE_VALUE (32768)     // Value of the External Low Speed oscillator in Hz. Defaults to 32.768 KHz .
//#define EXTERNAL_CLOCK_VALUE (12288000)   // Value of the External audio frequency in Hz

// Oscillator timeouts in ms
//#define HSE_STARTUP_TIMEOUT (5000)    // Defaults set to 100ms
//#define LSE_STARTUP_TIMEOUT (5000)    // Defaults to 5000 ms  

// Bootloader only
#ifdef UF2_BOOTLOADER_ENABLED
    #define BOARD_VTOR_DEFER (1) // Leave VTOR relocation to bootloader
#endif

#define CIRCUITPY_BOARD_I2C         (1)
#define CIRCUITPY_BOARD_I2C_PIN     {{.scl = &pin_PB06, .sda = &pin_PB09}}
//#define DEFAULT_I2C_BUS_SCL (&pin_PB06)
//#define DEFAULT_I2C_BUS_SDA (&pin_PB09)

#define CIRCUITPY_BOARD_SPI         (2)
#define CIRCUITPY_BOARD_SPI_PIN     {{.clock = &pin_PA05, .mosi = &pin_PA07, .miso = &pin_PA06}, \
                                     {.clock = &pin_PB10, .mosi = &pin_PC03, .miso = &pin_PC02}}
//#define DEFAULT_SPI_BUS_SCK (&pin_PA05)
//#define DEFAULT_SPI_BUS_MISO (&pin_PA06)
//#define DEFAULT_SPI_BUS_MOSI (&pin_PA07)

#define CIRCUITPY_BOARD_UART        (1)
#define CIRCUITPY_BOARD_UART_PIN    {{.tx = &pin_PA02, .rx = &pin_PA03}}
//#define DEFAULT_UART_BUS_TX (&pin_PA02)
//#define DEFAULT_UART_BUS_RX (&pin_PA03)

// USB is always used internally so skip the pin objects for it.
#define IGNORE_PIN_PA11 (1)
#define IGNORE_PIN_PA12 (1)

//#define MICROPY_HW_HAS_SWITCH       (0)
//#define MICROPY_HW_HAS_FLASH        (1)
//#define MICROPY_HW_ENABLE_RTC       (1)
//#define MICROPY_HW_ENABLE_RNG       (0)
//#define MICROPY_HW_ENABLE_TIMER     (1)
//#define MICROPY_HW_ENABLE_SERVO     (0)
//#define MICROPY_HW_ENABLE_DAC       (0)
//#define MICROPY_HW_ENABLE_CAN       (0)
//#define MICROPY_HW_ENABLE_USB       (1)

// HSE is 8MHz, HSI is 16MHz CPU freq set to 84MHz
// Default source for the clock is HSI.
// For revisions of the board greater than C-01, HSE can be used as a
// clock source by removing the #define MICROPY_HW_CLK_USE_HSE line
//#define MICROPY_HW_CLK_USE_HSI (0)

//#if MICROPY_HW_CLK_USE_HSI
//#define MICROPY_HW_CLK_PLLM (16)
//#else
//#define MICROPY_HW_CLK_PLLM (5)
//#define MICROPY_HW_CLK_PLLN (210)
//#define MICROPY_HW_CLK_PLLP (RCC_PLLP_DIV4)
//#define MICROPY_HW_CLK_PLLQ (7)

// USB config
//#define MICROPY_HW_USB_FS              (1)
//#define MICROPY_HW_USB_VBUS_DETECT_PIN (pin_A9)
//#define MICROPY_HW_USB_OTG_ID_PIN      (pin_A10)

// UART config
//#define MICROPY_HW_UART1_TX     (pin_A9)  // STM debug connector
//#define MICROPY_HW_UART1_RX     (pin_B7)  // STM debug connector
//#define MICROPY_HW_UART2_TX     (pin_A2)
//#define MICROPY_HW_UART2_RX     (pin_A3)
// UART 2 connects to the STM32F103 (STLINK) on the Nucleo board
// and this is exposed as a USB Serial port.
//#define MICROPY_HW_UART_REPL        PYB_UART_2
//#define MICROPY_HW_UART_REPL_BAUD   115200

// I2C buses
//#define MICROPY_HW_I2C1_SCL (pin_B8)        // Arduino D15, pin 3 on CN10
//#define MICROPY_HW_I2C1_SDA (pin_B9)        //         D14, pin 5 on CN10
//#define MICROPY_HW_I2C2_SCL (pin_B6)        // GPIO3
//#define MICROPY_HW_I2C2_SDA (pin_B9)        // GPIO2
//#define MICROPY_HW_I2C3_SCL (pin_A8)        // Arduino D7,  pin 23 on CN10
//#define MICROPY_HW_I2C3_SDA (pin_C9)        //              pin  1 on CN10

// SPI buses
//#define MICROPY_HW_SPI1_NSS     (pin_A15)   //              pin 17 on CN7
//#define MICROPY_HW_SPI1_SCK     (pin_A5)    // GPIO11
//#define MICROPY_HW_SPI1_MISO    (pin_A6)    // GPIO9
//#define MICROPY_HW_SPI1_MOSI    (pin_A7)    // GPIO10

//#define MICROPY_HW_SPI2_NSS     (pin_B12)   //              pin 16 on CN10
//#define MICROPY_HW_SPI2_SCK     (pin_B10)   //              pin 30 on CN10
//#define MICROPY_HW_SPI2_MISO    (pin_C2)   //              pin 28 on CN10
//#define MICROPY_HW_SPI2_MOSI    (pin_C3)   //              pin 26 on CN10

//#define MICROPY_HW_SPI3_NSS     (pin_A4)    // Arduino A2,  pin 32 on CN7
//#define MICROPY_HW_SPI3_SCK     (pin_B3)    // Arduino D3,  pin 31 on CN10
//#define MICROPY_HW_SPI3_MISO    (pin_B4)    // Arduino D5,  pin 27 on CN10
//#define MICROPY_HW_SPI3_MOSI    (pin_B5)    // Arduino D4,  pin 29 on CN10

// USRSW is pulled low. Pressing the button makes the input go high.
//#define MICROPY_HW_USRSW_PIN        (pin_C13)
//#define MICROPY_HW_USRSW_PULL       (GPIO_NOPULL)
//#define MICROPY_HW_USRSW_EXTI_MODE  (GPIO_MODE_IT_FALLING)
//#define MICROPY_HW_USRSW_PRESSED    (0)

// LEDs
//#define MICROPY_HW_LED1             (pin_A5) // Green LD2 LED on Nucleo
//#define MICROPY_HW_LED_ON(pin)      (mp_hal_pin_high(pin))
//#define MICROPY_HW_LED_OFF(pin)     (mp_hal_pin_low(pin))
