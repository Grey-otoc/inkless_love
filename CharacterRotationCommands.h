#pragma once

#include <arduino.h>
#include "PrinterConstants.h"

//ESC/POS code for character rotation
constexpr uint8_t ROTATE {0x56};

//array that holds all vars that provoke rotate on and off states
constexpr uint8_t yesRotate[] {ESC, ROTATE, ON};
constexpr uint8_t noRotate[] {ESC, ROTATE, OFF};