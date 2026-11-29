#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include <stdint.h>
#include <variant.h>

#define USB_VID 0x2886
#define USB_PID 0x0059

// UART0 is not routed on this board (D6 is LoRa RXEN); serial uses native USB CDC.
static const uint8_t TX = -1;
static const uint8_t RX = -1;

static const uint8_t SDA = I2C_SDA;
static const uint8_t SCL = I2C_SCL;

static const uint8_t SS = LORA_CS;
static const uint8_t SCK = LORA_SCK;
static const uint8_t MOSI = LORA_MOSI;
static const uint8_t MISO = LORA_MISO;

#endif /* Pins_Arduino_h */
