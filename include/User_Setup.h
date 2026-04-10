// CYD (Cheap Yellow Display) - ESP32 + ILI9341 2.8" TFT

#define USER_SETUP_LOADED
#define USER_SETUP_ID 206

// Display driver
#define ILI9341_DRIVER

// Display pins
#define TFT_MISO 12
#define TFT_MOSI 13
#define TFT_SCLK 14
#define TFT_CS   15
#define TFT_DC   2
#define TFT_RST  -1
#define TFT_BL   21
#define TFT_INVERSION_ON

// Touch pins
#define TOUCH_CS 33
#define TOUCH_IRQ 36

// SPI frequency
#define SPI_FREQUENCY       55000000
#define SPI_READ_FREQUENCY  20000000
#define SPI_TOUCH_FREQUENCY  2500000

// Display resolution
#define TFT_WIDTH  240
#define TFT_HEIGHT 320

// Fonts
#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
#define LOAD_GFXFF
#define SMOOTH_FONT