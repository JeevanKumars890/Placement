#include <stdio.h>
#include <stdlib.h>
typedef struct { int *a; int top, cap; } Stack;

int isFull(const Stack *s)  { return s->top == s->cap - 1; }
int isEmpty(const Stack *s) { return s->top == -1; }
void push(Stack *s, int x)  { s->a[++s->top] = x; }
int pop(Stack *s)           { return s->a[s->top--]; }
int peek(const Stack *s)    { return s->a[s->top]; }

int main(void) {
    Stack s = {NULL, -1, 0};
    int choice, x, i;

    printf("Enter stack capacity: ");
    if (scanf("%d", &s.cap) != 1 || s.cap <= 0) {
        puts("Invalid stack capacity");
        return 1;
    }
    s.a = malloc((size_t)s.cap * sizeof *s.a);
    if (!s.a) {
        puts("Memory allocation failed");
        return 1;
    }

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n0. Exit\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                if (scanf("%d", &x) != 1) goto cleanup;
                if (isFull(&s)) puts("Stack Overflow");
                else push(&s, x);
                break;
            case 2:
                if (isEmpty(&s)) puts("Stack Underflow");
                else printf("Popped: %d\n", pop(&s));
                break;
            case 3:
                if (isEmpty(&s)) puts("Stack Underflow");
                else printf("Top: %d\n", peek(&s));
                break;
            case 4:
                if (isEmpty(&s)) {
                    puts("Stack is empty");
                    break;
                }
                printf("Stack: ");
                for (i = s.top; i >= 0; i--) printf("%d ", s.a[i]);
                putchar('\n');
                break;
            case 0:
                goto cleanup;
            default:
                puts("Invalid choice");
        }
    }

cleanup:
    free(s.a);
    return 0;
}