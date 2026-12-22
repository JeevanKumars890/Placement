#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int push(Node **top, int value) {
    Node *node = malloc(sizeof *node);
    if (!node) return 0;
    node->value = value;
    node->next = *top;
    *top = node;
    return 1;
}

void pop(Node **top) {
    if (!*top) {
        puts("Stack Underflow");
        return;
    }
    Node *node = *top;
    printf("%d\n", node->value);
    *top = node->next;
    free(node);
}

void peek(const Node *top) {
    if (top) printf("%d\n", top->value);
    else puts("Stack Underflow");
}

void clearStack(Node **top) {
    while (*top) {
        Node *node = *top;
        *top = node->next;
        free(node);
    }
}

int main(void) {
    Node *top = NULL;
    char operation[5];
    int n, value;

    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;

    for (int i = 0; i < n; i++) {
        if (scanf("%4s", operation) != 1) {
            clearStack(&top);
            return 1;
        }
        if (strcmp(operation, "PUSH") == 0) {
            if (scanf("%d", &value) != 1 || !push(&top, value)) {
                fputs("Invalid input or memory allocation failure.\n", stderr);
                clearStack(&top);
                return 1;
            }
        } else if (strcmp(operation, "POP") == 0) {
            pop(&top);
        } else if (strcmp(operation, "PEEK") == 0) {
            peek(top);
        } else {
            fputs("Invalid operation.\n", stderr);
            clearStack(&top);
            return 1;
        }
    }

    clearStack(&top);
    return 0;
}
