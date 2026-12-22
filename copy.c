// program to display original values and copied values
#include <stdio.h>

int main() {
    int a[5], b[5];
    int i;

    printf("Enter 5 numbers:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 5; i++) {
        b[i] = a[i];
    }

    printf("\nOriginal values:\n");
    for (i = 0; i < 5; i++) {
        printf("%d\n", a[i]);
    }

    printf("\nCopied values:\n");
    for (i = 0; i < 5; i++) {
        printf("%d\n", b[i]);
    }

    return 0;
}