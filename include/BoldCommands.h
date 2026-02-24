#pragma once

#include <arduino.h>
#include "PrinterConstants.h"

//ESC/POS code for emphasize (or bold)
constexpr uint8_t BOLD {0x45};

//array that holds all vars that provoke bold on and off states
constexpr uint8_t noBold[] {ESC, BOLD, OFF};
constexpr uint8_t yesBold[] {ESC, BOLD, ON};
