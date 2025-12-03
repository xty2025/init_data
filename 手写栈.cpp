//顺序栈
/*
#include <iostream>
#define MAX_SIZE 10
typedef struct {
    char data[MAX_SIZE];
    int top;
} SqStack;
void Stack_Init(SqStack& S) {
    S.top = -1; // 初始化栈顶指针为-1，表示栈为空
}
bool Stack_Empty(SqStack S) {
   return S.top == -1;
}
bool Stack_Full(SqStack S) {
    return S.top == MAX_SIZE - 1;
}
bool Stack_Push(SqStack& S, char x) {
    if (Stack_Full(S)) {
        std::cout << "栈已满，无法入栈" << std::endl;
        return false;
    }
    else {
        S.data[++S.top] = x; // 将元素入栈，并更新栈顶指针
        return true;
    }
}
// 栈顶元素出栈，x为出栈的栈顶元素
bool Stack_Pop(SqStack& S, char& x) {
    if (Stack_Empty(S)) {
        std::cout << "栈为空，无法出栈" << std::endl;
        return false;
    }
    else {
        x = S.data[S.top--]; // 将栈顶元素出栈，并更新栈顶指针
        return true;
    }
}
int main() {
    SqStack stack;
    Stack_Init(stack);
    for (char c = 'A'; c <= 'J'; ++c) {
        if (!Stack_Push(stack, c)) {
            std::cout << "入栈失败，栈已满" << std::endl;
            break;
        }
    }
    char x;
    while (Stack_Pop(stack, x)) {
        std::cout << "出栈元素: " << x << std::endl;
    }
    return 0;
}
*/
#include<cstdio>
#include<stdlib.h>
#define STACK_INIT_SIZE 100
#define STACKINCREMENT 10   
typedef struct {
    int* base;
    int* top;
    int stacksize;
}SqStack;
int InitStack(SqStack& S) {
    S.base = (int*)malloc(STACK_INIT_SIZE * sizeof(int));
    if (!S.base)exit(1);
    S.top = S.base;
    S.stacksize = STACK_INIT_SIZE;
    return 0;
}
int GetTop(SqStack S, int& e) {
    if (S.top == S.base)return 1;
    else
        e = *(S.top - 1);
    return e;
}
int Push(SqStack &S, int e) {
    if (S.top - S.base >= S.stacksize) {
        S.base = (int*)realloc(S.base, (S.stacksize + STACKINCREMENT) * sizeof(int));
        if (!S.base)exit(1);
        S.top = S.base + S.stacksize;
        S.stacksize += STACKINCREMENT;
    }
    *S.top++ = e;
    return 0;
}
int Pop(SqStack& S, int& e) {
    if (S.top == S.base)return 1;
    e = *--S.top;
    return 0;
}
//长度return S.top-S.base;
//清空S.top=S.base;
//销毁free(S.base);S.stacksize=0;S.base=S.top=NULL;