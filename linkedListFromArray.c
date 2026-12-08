#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *next; } Node;

static void free_list(Node *head) { while (head) { Node *next = head->next; free(head); head = next; } }
static int find_index(const Node *head, int value) { int index = 0; for (; head; head = head->next, ++index) if (head->data == value) return index; return -1; }

int main(void) {
    int values[] = {15, 30, 45, 60, 80};
    Node *head = NULL, **tail = &head;
    for (size_t i = 0; i < sizeof values / sizeof values[0]; ++i) {
        Node *node = malloc(sizeof *node);
        if (!node) { perror("malloc"); free_list(head); return 1; }
        node->data = values[i]; node->next = NULL; *tail = node; tail = &node->next;
    }
    int index = find_index(head, 45);
    if (index >= 0) printf("45 found at index %d.\n", index); else puts("45 not found.");
    free_list(head);
    return 0;
}
