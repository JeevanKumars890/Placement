#include <stdio.h>
#include <stdlib.h>

int ask(const char *s) {
    int x;
    printf("%s", s);
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}
int main(void) {
    int cap = ask("Initial capacity: "), top = 0, c;
    if (cap < 1) return 1;
    int *s = malloc(cap * sizeof *s);
    if (!s) return 1;
    while ((c = ask("\n1.Push 2.Pop 3.Peek 4.Display 0.Exit: "))) {
        if (c == 1) {
            int x = ask("Value: ");
            if (top == cap) {
                int *t = realloc(s, 2 * cap * sizeof *s);
                if (!t) { puts("Memory allocation failed."); continue; }
                s = t;
                printf("Capacity increased to %d.\n", cap *= 2);
            }
            s[top++] = x;
        }
        else if (c < 1 || c > 4) puts("Invalid choice.");
        else if (!top) puts("Stack is empty.");
        else if (c == 2) printf("Popped: %d\n", s[--top]);
        else if (c == 3) printf("Top: %d\n", s[top - 1]);
        else for (int i = top; i--; ) printf("%d\n", s[i]);
    }
    free(s);
    return 0;
}