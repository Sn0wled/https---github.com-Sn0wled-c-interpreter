#include "config.h"
#include "type.h"

struct Scope {
    int a;
};

void scopeInit(struct Scope* scope);

struct StructDefTable {
    struct StructDef defs[SD_TABLE_SIZE];
    char* names[SD_TABLE_SIZE];
};