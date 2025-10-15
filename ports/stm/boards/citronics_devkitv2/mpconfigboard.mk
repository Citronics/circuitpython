MCU_SERIES = F4
MCU_VARIANT = STM32F401xE
MCU_PACKAGE = LQFP64
#CFLAGS += -DSTM32F401xE            # match your exact part macro

#Force compil
#CFLAGS += -DTUP_DCD_ENDPOINT_MAX=8

# CPU/FPU: Cortex-M4F (Thumb-2 + single-precision VFP)
#CFLAGS  += -mthumb -mcpu=cortex-m4 -mfpu=fpv4-sp-d16 -mfloat-abi=hard
#LDFLAGS += -mthumb -mcpu=cortex-m4 -mfpu=fpv4-sp-d16 -mfloat-abi=hard

#CMSIS_MCU = STM32F401xE
#LONGINT_IMPL = NONE

INTERNAL_FLASH_FILESYSTEM = 1

LD_COMMON = boards/common_default.ld
#AF_FILE = boards/stm32f401_af.csv
#LD_FILES = boards/stm32f401xe.ld boards/common_ifs.ld
#LD_FILE = boards/STM32F401xe_fs.ld boards/STM32F401xe_boot.ld 
LD_BOOT = boards/STM32F401xe_boot.ld 
LD_FILE = boards/STM32F401xe_fs.ld
UF2_OFFSET = 0x08020000
#TEXT0_ADDR = 0x08000000
#TEXT1_ADDR = 0x08020000

#MICROPY_HW_ENABLE_ISR_UART_FLASH_FUNCS_IN_RAM = 1

USB_VID = 0xCEEE
USB_PID = 0xBDBD
USB_PRODUCT = "DevKitv2 STM32F401"
USB_MANUFACTURER = "Citronics"

# Too big for the flash
CIRCUITPY_AUDIOCORE = 0
CIRCUITPY_AUDIOPWMIO = 0
CIRCUITPY_ULAB = 0
