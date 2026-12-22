#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char title[30];
    float price;
} Book;

int main() {
    int n, i, max = 0;

    printf("Enter number of books: ");
    scanf("%d", &n);

    Book *b = malloc(n * sizeof(Book));
    for (i = 0; i < n; i++) {
        printf("\nEnter Book %d (ID, Title, Price):", i + 1);
        scanf("%d", &b[i].id);
        scanf(" %[^\n]", b[i].title);
        scanf("%f", &b[i].price);
        if (b[i].price > b[max].price) 
            max = i;
    }

    printf("\n--- Most Expensive Book ---\n");
    printf("ID: %d\nTitle: %s\nPrice: %.2f\n",
           b[max].id, b[max].title, b[max].price);

    free(b);
    return 0;
}