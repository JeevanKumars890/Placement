#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int main(void) {
    Node *top = NULL, *node, *current;
    int choice, x, status = 0;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n0. Exit\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            status = 1;
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                if (scanf("%d", &x) != 1) {
                    status = 1;
                    goto cleanup;
                }
                node = malloc(sizeof *node);
                if (!node) {
                    fputs("Memory allocation failed.\n", stderr);
                    status = 1;
                    goto cleanup;
                }
                node->value = x;
                node->next = top;
                top = node;
                break;
            case 2:
                if (!top) {
                    puts("Stack Underflow");
                    break;
                }
                printf("Popped: %d\n", top->value);
                node = top;
                top = top->next;
                free(node);
                break;
            case 3:
                if (top) printf("Top: %d\n", top->value);
                else puts("Stack Underflow");
                break;
            case 4:
                if (!top) {
                    puts("Stack is empty");
                    break;
                }
                printf("Stack: ");
                for (current = top; current; current = current->next)
                    printf("%d ", current->value);
                putchar('\n');
                break;
            case 0:
                goto cleanup;
            default:
                puts("Invalid choice");
        }
    }
cleanup:
    while (top) {
        node = top;
        top = top->next;
        free(node);
    }
    return status;
}