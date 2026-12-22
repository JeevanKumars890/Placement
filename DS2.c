#include <stdio.h>
#include <stdlib.h>

void show(int *a, int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", a[i]);
    printf("\n");
}

int main() {
    int n, m, *a, *b;

    printf("Enter array size:\n");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    a = malloc(n * sizeof(int));
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    show(a, n);

    b = calloc(n, sizeof(int));
    printf("Calloc array (zero-initialized):\n");
    show(b, n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);
    show(b, n);

    printf("Enter new size for realloc:\n");
    if (scanf("%d", &m) != 1 || m <= 0) {
        printf("Invalid new size.\n");
        return 1;
    }
    a = realloc(a, m * sizeof(int));
    for (int i = n; i < m; i++) scanf("%d", &a[i]);
    printf("Array after realloc:\n");
    show(a, m);

    free(a);
    free(b);
    printf("Memory successfully released using free().\n");
    return 0;
}