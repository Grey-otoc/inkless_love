#pragma once

#include <arduino.h>

//ESC/POS code for "group separator"
constexpr uint8_t GS {0x1D};
//printer defined command identifier for this set character size command
constexpr uint8_t EXCLAMATION {0x21};

//hex value that represents regular character width and height
constexpr uint8_t W_H_REGULAR {0x00};
constexpr uint8_t regularW_H[] {GS, EXCLAMATION, W_H_REGULAR};

//hex value that represents double character width and height
constexpr uint8_t W_H_DOUBLE {0x11};
constexpr uint8_t doubleW_H[] {GS, EXCLAMATION, W_H_DOUBLE};

//hex value that represents tripled character width and height
constexpr uint8_t W_H_TRIPLE {0x22};
constexpr uint8_t tripleW_H[] {GS, EXCLAMATION, W_H_TRIPLE};
