#include <stdio.h>

#define CAPACITY 5
static int items[CAPACITY], front, count;

static int enqueue(int value) {
    if (count == CAPACITY) return 0;
    items[(front + count) % CAPACITY] = value; ++count; return 1;
}
static int dequeue(int *value) {
    if (count == 0) return 0;
    *value = items[front]; front = (front + 1) % CAPACITY; --count; return 1;
}
static void print_queue(void) {
    printf("Queue: ");
    for (int i = 0; i < count; ++i) printf("%d%s", items[(front + i) % CAPACITY], i + 1 == count ? "\n" : " ");
    if (!count) puts("(empty)");
}

int main(void) {
    for (int value = 10; value <= 50; value += 10) if (!enqueue(value)) puts("Queue is full.");
    print_queue();
    int value;
    if (dequeue(&value)) printf("Removed: %d\n", value); else puts("Queue is empty.");
    enqueue(60); print_queue();
    return 0;
}
