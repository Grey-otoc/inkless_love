#pragma once
#include <Arduino.h>
#include "PrinterConstants.h"
#include "BoldCommands.h"
#include "JustifyCommands.h"
#include "DoubleWidthCommands.h"
#include "CharacterSizeCommands.h"
#include "CharacterRotationCommands.h"

void printFormattedMessage(String msg, Stream &printer);
