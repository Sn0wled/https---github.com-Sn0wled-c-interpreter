#include "scopeStack.h"
#include "malloc.h"
#include "stdlib.h"
#include "errorLogger.h"

void scopeStackInit(struct ScopeStack* stack){
    stack->ctr = 0;
}

struct Scope* scopeStackAddTopScope(struct ScopeStack* stack){
    if (stack->ctr == STACK_SIZE){
        errorLog("ScopeStack overflow", __FILE__, __LINE__);
        exit(0);
    }
    struct Scope* newScope = malloc(sizeof(struct Scope));
    stack->arr[stack->ctr++] = newScope;
    scopeInit(newScope);
    return newScope;
}

void scopeStackDeleteLast(struct ScopeStack* stack){
    if (stack->ctr == 0){
        errorLog("delete in empty scopeStack", __FILE__, __LINE__);
    }
    free(stack->arr[--stack->ctr]);
}

struct Scope* scopeStackGetNth(struct ScopeStack* stack, int n){
    if (stack->ctr < n || n < 0){
        errorLog("trying to access an area that is out of range", __FILE__, __LINE__);
        exit(0);
    }
    return stack->arr[n];
}

int scopeStackGetCount(struct ScopeStack* stack){
    return stack->ctr;
}