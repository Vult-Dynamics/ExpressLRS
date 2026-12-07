// Vult Dynamics RX24, rev 1.0
// 2.4 GHz ExpressLRS receiver: STM32L432KBU6 + Semtech SX1280, no PA.
// Pin map taken from Vult-RX24 rev 1.0 KiCad netlist (U2 = STM32L432KBU6, QFN-32).
// MCU runs from internal HSI 16 MHz (no MCU crystal). SX1280 uses a 52 MHz crystal (Y1).

#ifndef DEVICE_NAME
#define DEVICE_NAME "Vult RX24"
#endif

// SX1280 SPI (SPI1)
#define GPIO_PIN_NSS         PA4   // U2 pin 10, net LORA_NSS
#define GPIO_PIN_SCK         PA5   // U2 pin 11, net LORA_SCK
#define GPIO_PIN_MISO        PA6   // U2 pin 12, net LORA_MISO
#define GPIO_PIN_MOSI        PA7   // U2 pin 13, net LORA_MOSI

// SX1280 control
#define GPIO_PIN_DIO1        PA10  // U2 pin 20, net LORA_DIO1
#define GPIO_PIN_BUSY        PA11  // U2 pin 21, net LORA_BUSY
#define GPIO_PIN_RST         PB4   // U2 pin 27, net LORA_RST

// CRSF to flight controller, USART1 (100 ohm series R2/R3, ESD D2/D3)
#define GPIO_PIN_RCSIGNAL_TX PB6   // U2 pin 29, net UART_TX -> J1 "TX" pad
#define GPIO_PIN_RCSIGNAL_RX PB7   // U2 pin 30, net UART_RX -> J1 "RX" pad

// Status LED D1 (green), active high through R1 1k to GND
#define GPIO_PIN_LED_RED     PB5   // U2 pin 28, net LED_DRV

// No button on rev 1.0. Bind by binding phrase or 3x power cycle.

// Output power: SX1280 with no PA, about 12.5 dBm max
#define POWER_OUTPUT_FIXED 13
