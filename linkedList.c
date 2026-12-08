#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *next; } Node;

int main(void) {
    Node *head = NULL, **tail = &head;
    for (int value = 10; value <= 30; value += 10) {
        Node *node = malloc(sizeof *node);
        if (!node) { perror("malloc"); while (head) { Node *next = head->next; free(head); head = next; } return 1; }
        node->data = value; node->next = NULL; *tail = node; tail = &node->next;
    }
    for (Node *node = head; node; node = node->next) printf("%d%s", node->data, node->next ? " -> " : " -> NULL\n");
    while (head) { Node *next = head->next; free(head); head = next; }
    return 0;
}
