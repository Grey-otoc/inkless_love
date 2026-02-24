#pragma once

#include <arduino.h>
#include "PrinterConstants.h"

//ESC/POS code for justification
constexpr uint8_t JUSTIFY {0x61};

//value to set left, center, and right justification
constexpr uint8_t LEFT {0x00};
constexpr uint8_t CENTER {0x01};
constexpr uint8_t RIGHT {0x02};

//array that holds all vars that provoke left, center, and right justification
constexpr uint8_t leftJustifyCmd[] {ESC, JUSTIFY, LEFT};
constexpr uint8_t centerJustifyCmd[] {ESC, JUSTIFY, CENTER};
constexpr uint8_t rightJustifyCmd[] {ESC, JUSTIFY, RIGHT};
