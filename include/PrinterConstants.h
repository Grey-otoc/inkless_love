#pragma once

#include <arduino.h>

//control code in ESC/POS, tells the printer the next bytes are instructions, used in most commands
constexpr uint8_t ESC {0x1B};

//control code in ESC/POS, tells the printer to initialize at default state
constexpr uint8_t INIT {0x40};
//array that holds all vars to provoke printer reset
constexpr uint8_t resetCmd[] {ESC, INIT};

//basic on and off hex values
constexpr uint8_t OFF {0x00};
constexpr uint8_t ON {0x01};
