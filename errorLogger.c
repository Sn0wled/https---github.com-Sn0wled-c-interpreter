#include "errorLogger.h"

void errorLog(const char* errString, const char* fileName, int line){
    printf("%s\nfilename: %s, line: %d", errString, fileName, line);
}