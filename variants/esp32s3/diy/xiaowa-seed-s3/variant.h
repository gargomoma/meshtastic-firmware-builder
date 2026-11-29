// ==========================================
// XIAO ESP32-S3 + SX1262 (with External PA/LNA)
// Based on user schematic
// ==========================================

#define HAS_SCREEN 0
#define HAS_GPS 0

// I2C Pins (D4/D5)
#define I2C_SDA 5  // D4 (GPIO5)
#define I2C_SCL 6  // D5 (GPIO6)

// Onboard LEDs (XIAO ESP32-S3)
#define LED_POWER 21
#define LED_STATE_ON 0 // Active LOW on Seeed XIAO ESP32-S3

// Battery Measurement: no battery sense pin on this board (D0/GPIO1 is LoRa CS),
// so BATTERY_PIN is deliberately left undefined.
#define ADC_MULTIPLIER 2.0 // Adjust in configuration if needed, in my case ~2.025
#define ADC_CHANNEL ADC_CHANNEL_0
#define BATTERY_SENSE_RESOLUTION_BITS 12

// ==========================================
// LoRa Module Configuration
// ==========================================
#define USE_SX1262 // E22-900, E22P-868, E22P-915 series
#define USE_SX1268 // E22-400 series

#define SX126X_MAX_POWER 14 //E22-P 
#define SX126X_DIO3_TCXO_VOLTAGE 1.8 // E22 series TCXO reference voltage
#define SX126X_DIO2_AS_RF_SWITCH

// SPI Pins (Hardware SPI on XIAO)
#define LORA_SCK  7  // D8 (GPIO7)
#define LORA_MOSI 9  // D10 (GPIO9)
#define LORA_MISO 8  // D9 (GPIO8)
#define LORA_CS   1  // D0 (GPIO1)

// SX126X Control Pins
#define SX126X_CS    LORA_CS
#define SX126X_DIO1  2 // D1 (GPIO2)
#define SX126X_RESET 3 // D2 (GPIO3)
#define SX126X_BUSY  4 // D3 (GPIO4)

// External Amplifier Control Pins
// RXEN is wired to D6; TXEN is handled internally by the E22 module (DIO2)
#define SX126X_RXEN  43 // D6 (GPIO43)
#define SX126X_TXEN  RADIOLIB_NC

// Legacy LORA_* defines for compatibility (used by sleep.cpp)
#define LORA_RESET SX126X_RESET
#define LORA_DIO1  SX126X_DIO1