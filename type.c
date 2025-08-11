#include "type.h"
#include "malloc.h"
#include "string.h"
#include "errorLogger.h"

struct Type TypeCreate(enum SType sType, int isConst, int pCtr, int aSize, struct StructDef* sDef){
    return (struct Type){sType, pCtr, aSize, sDef, isConst};
}

static struct FieldDef* fieldDefCreate(const char* name, struct Type type){
    struct FieldDef* newField = malloc(sizeof(struct FieldDef*));
    newField->name = strdup(name);
    newField->type = type;
    return newField;
}
void fieldDefDelete(struct FieldDef* fieldDef){
    free(fieldDef->name);
}


void structDefInit(struct StructDef* structDef){
    structDef->fCount = 0;
}
void structDefAddField(struct StructDef* structDef, const char* name, struct Type type){
    if (hasName(structDef, name)){
        errorLog("field already exist", __FILE__, __LINE__);
        exit(0);
    }
    structDef->fields[structDef->fCount++] = fieldDefCreate(name, type);
}

static int hasName(struct StructDef* structDef, const char* name){
    for (int i = 0; i < structDef->fCount; i++){
        if (strcmp(structDef->fields[i]->name, name) == 0) return 1; 
    }
    return 0;
}