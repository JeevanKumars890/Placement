#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[20];
    int year;
} Publisher;

typedef struct {
    int id;
    char title[30];
    float price;
    Publisher pub;
} Book;

void printBook(const Book *b) {
    printf("ID: %d | Title: %s | Price: %.2f | Publisher: %s | Year: %d\n",
           b->id, b->title, b->price, b->pub.name, b->pub.year);
}

void printAllBooks(const Book books[], int n) {
    for (int i = 0; i < n; i++)
        printBook(&books[i]);
}

Book *findMaxBook(Book books[], int n) {
    Book *best = &books[0];
    for (int i = 1; i < n; i++)
        if (books[i].price > best->price) best = &books[i];
    return best;
}

Book *findMinBook(Book books[], int n) {
    Book *best = &books[0];
    for (int i = 1; i < n; i++)
        if (books[i].price < best->price) best = &books[i];
    return best;
}

int main(void) {
    int n;
    printf("Number of books: ");
    if (scanf("%d", &n) != 1 || n < 1) return printf("Invalid number.\n"), 1;

    Book *books = malloc((size_t)n * sizeof(*books));
    if (!books) return printf("Memory allocation failed.\n"), 1;

    for (int i = 0; i < n; i++) {
        printf("Enter ID, title, price, publisher name, and year for book %d:\n", i + 1);
        if (scanf("%d\n%29[^\n]\n%f\n%19[^\n]\n%d",
                  &books[i].id, books[i].title, &books[i].price,
                  books[i].pub.name, &books[i].pub.year) != 5) {
            printf("Invalid book details.\n");
            free(books);
            return 1;
        }
    }

    puts("\nAll books:");
    printAllBooks(books, n);
    puts("\nHighest-priced book:");
    printBook(findMaxBook(books, n));
    puts("Lowest-priced book:");
    printBook(findMinBook(books, n));

    free(books);
    return 0;
}
