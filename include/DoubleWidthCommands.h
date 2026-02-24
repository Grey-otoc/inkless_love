#pragma once

#include <arduino.h>
#include "PrinterConstants.h"

constexpr uint8_t DOUBLEWIDTHOFF {0x14};
constexpr uint8_t DOUBLEWIDTHON {0x0e};

constexpr uint8_t noDoubleWidth[] {ESC, DOUBLEWIDTHOFF};
constexpr uint8_t yesDoubleWidth[] {ESC, DOUBLEWIDTHON};
