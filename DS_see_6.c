#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main(void) {
    Node *top = NULL, *t;
    int choice, x;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n0. Exit\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                if (scanf("%d", &x) != 1) goto cleanup;
                t = malloc(sizeof *t);
                if (!t) {
                    puts("Memory allocation failed");
                    goto cleanup;
                }
                *t = (Node){x, top};
                top = t;
                break;
            case 2:
                if (!top) {
                    puts("Stack Underflow");
                    break;
                }
                printf("Popped: %d\n", top->data);
                t = top;
                top = top->next;
                free(t);
                break;
            case 3:
                if (!top) puts("Stack Underflow");
                else printf("Top: %d\n", top->data);
                break;
            case 4:
                if (!top) {
                    puts("Stack is empty");
                    break;
                }
                printf("Stack: ");
                for (t = top; t; t = t->next) printf("%d ", t->data);
                putchar('\n');
                break;
            case 0:
                goto cleanup;
            default:
                puts("Invalid choice");
        }
    }

cleanup:
    while (top) { t = top; top = top->next; free(t); }
    return 0;
}