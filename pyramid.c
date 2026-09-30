//generate an number pyramid(triangle pattern)
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows for the pyramid: ");
    scanf("%d", &n);

    int number = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", number++);
        }
        printf("\n");
    }

    return 0;
}