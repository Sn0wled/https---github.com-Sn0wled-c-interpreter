#pragma once

#define STRUCT_MAX_FIELDS 256


enum SType {
    Int,
    Double,
    Struct
};

struct StructDef;

struct Type{
    enum SType sType;
    int pCtr; // счетчик указателя, если 0, то не указатель
    int aSize; // размер массива, усли 0, то не массив
    struct StructDef* sDef;
    int isConst;
};


struct FieldDef {
    const char* name;
    struct Type type;
};

struct StructDef { // не нужно удалять до конца выполнения кода
    struct FieldDef* fields[STRUCT_MAX_FIELDS];
    int fCount;
};



struct Type TypeCreate(enum SType sType, int isConst, int pCtr, int aSize, struct StructDef* sDef);

//struct FieldDef* fieldDefCreate(const char* name, struct Type type); 
// struct void fieldDefDelete(struct FieldDef* fieldDef);
// будем юзать это в реализации


void structDefInit(struct StructDef* structDef);
void structDefAddField(struct StructDef* structDef, const char* name, struct Type type);