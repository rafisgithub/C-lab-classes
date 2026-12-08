#include <stdio.h>

#define CAPACITY 3
static int items[CAPACITY], top = -1;
static int push(int value) { if (top + 1 == CAPACITY) return 0; items[++top] = value; return 1; }
static int pop(int *value) { if (top < 0) return 0; *value = items[top--]; return 1; }
static int peek(int *value) { if (top < 0) return 0; *value = items[top]; return 1; }

int main(void) {
    push(10); push(20); push(30);
    if (!push(40)) puts("Stack is full.");
    int value;
    if (pop(&value)) printf("Popped: %d\n", value);
    if (peek(&value)) printf("Top: %d\n", value); else puts("Stack is empty.");
    return 0;
}
