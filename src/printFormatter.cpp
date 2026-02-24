#include "ledMapping.h"
#include "PrintFormatter.h"

//need to search for \\n because you can't always write \n when strings are sent over WiFi, or read from JSON, files, databases etc.
void printFormattedMessage(String msg, Stream &printer) {
  int i {0};
  while (i < msg.length()) {
    if (msg.startsWith("<BOLD>", i)) {
      printer.write(yesBold, sizeof(yesBold));
      i += 6;
    } else if (msg.startsWith("</BOLD>", i)) {
      printer.write(noBold, sizeof(noBold));
      i += 7;
    } else if (msg.startsWith("<CENTER>", i)) {
      printer.write(centerJustifyCmd, sizeof(centerJustifyCmd));
      i += 8;
    } else if (msg.startsWith("<LEFT>", i)) {
      printer.write(leftJustifyCmd, sizeof(leftJustifyCmd));
      i += 6;
    } else if (msg.startsWith("<RIGHT>", i)) {
      printer.write(rightJustifyCmd, sizeof(rightJustifyCmd));
      i += 7;
    } else if (msg.startsWith("<DOUBLE_WIDTH>", i)) {
      printer.write(yesDoubleWidth, sizeof(yesDoubleWidth));
      i += 14;
    } else if (msg.startsWith("</DOUBLE_WIDTH>", i)) {
      printer.write(noDoubleWidth, sizeof(noDoubleWidth));
      i += 15;
    } else if (msg.startsWith("<DOUBLEW_H>", i)) {
      printer.write(doubleW_H, sizeof(doubleW_H));
      i += 11;
    } else if (msg.startsWith("<TRIPLEW_H>", i)) {
      printer.write(tripleW_H, sizeof(tripleW_H));
      i += 11;
    } else if (msg.startsWith("<REGULARW_H>", i)) {
      printer.write(regularW_H, sizeof(regularW_H));
      i += 12;
    } else if (msg.startsWith("<ROTATE>", i)) {
      printer.write(yesRotate, sizeof(yesRotate));
      i += 8;
    } else if (msg.startsWith("</ROTATE>", i)) {
      printer.write(noRotate, sizeof(noRotate));
      i += 9;
    } else if (msg.startsWith("<RESET>", i)) {  //reset unfortunately prints following text on a new line, important to keep in mind
      printer.write(resetCmd, sizeof(resetCmd));
      i += 7;
    } else if (msg.charAt(i) == '\\' && msg.charAt(i+1) == '\\' && msg.charAt(i+2) == 'n') { 
      printer.println();
      i += 3;
    } else {
      printer.print(msg.charAt(i));
      i++;
    }
  }

  //reset printer initial state (no formatting) and add line buffer to create space between next message
  printer.write(resetCmd, sizeof(resetCmd));
  printer.println('\n');
  printer.println('\n');
  printer.println('\n');
  printer.println('\n');

  blinkReceiveMsgLed();
}
