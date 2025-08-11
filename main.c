#include "scopeStack.h"
#include "stdio.h"

#include "type.h"

void main(){
    setlocale(0, ".1251"); 

    struct StructDef sd;
    structDefInit(&sd);
    structDefAddField(&sd, "test", (struct Type){Int});
    structDefAddField(&sd, "test", (struct Type){Int});
}