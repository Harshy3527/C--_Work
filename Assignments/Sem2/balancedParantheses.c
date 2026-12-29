#include <stdio.h>
bool isValid(char* s) {
    char stack[10001];
    int top = -1;

    while (*s) {
        if (*s == '(' || *s == '{' || *s == '[') {
            stack[++top] = *s;   // push
        } 
        else {
            if (top == -1) return false;

            char open = stack[top--];  // pop

            if ((open == '(' && *s != ')') ||
                (open == '{' && *s != '}') ||
                (open == '[' && *s != ']')) {
                return false;
            }
        }
        s++;
    }

    return top == -1;
}