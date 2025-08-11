#include "scope.h"
#define STACK_SIZE 256

struct ScopeStack {
    struct Scope* arr[STACK_SIZE];
    int ctr;
};

void scopeStackInit(struct ScopeStack* stack);
struct Scope* scopeStackAddTopScope(struct ScopeStack* stack);
void scopeStackDeleteLast(struct ScopeStack* stack);
struct Scope* scopeStackGetNth(struct ScopeStack* stack, int n);
int scopeStackGetCount(struct ScopeStack* stack);