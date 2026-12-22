#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node *next;
} Node;
typedef struct {
    Node *first;
    int count;
} Header;
Node *lastNode(Header *h) {
    if (!h->first) return NULL;
    Node *n = h->first;
    while (n->next != h->first) n = n->next;
    return n;
}
void insertPosition(Header *h, int x, int pos) {
    if (pos < 1 || pos > h->count + 1) { puts("Invalid position."); return; }
    Node *n = malloc(sizeof *n);
    if (!n) { puts("Memory allocation failed."); return; }
    n->data = x;
    if (pos == 1) {
        if (!h->first) n->next = n;
        else {
            n->next = h->first;
            lastNode(h)->next = n;
        }
        h->first = n;
    } else {
        Node *p = h->first;
        for (int i = 1; i < pos - 1; i++) p = p->next;
        n->next = p->next;
        p->next = n;
    }
    h->count++;
}
void insertBeginning(Header *h, int x) { insertPosition(h, x, 1); }
void insertEnd(Header *h, int x) { insertPosition(h, x, h->count + 1); }
void deletePosition(Header *h, int pos) {
    if (!h->first) { puts("List is empty."); return; }
    if (pos < 1 || pos > h->count) { puts("Invalid position."); return; }
    Node *n;
    if (pos == 1) {
        n = h->first;
        if (h->count == 1) h->first = NULL;
        else {
            h->first = n->next;
            lastNode(h)->next = h->first;
        }
    } else {
        Node *p = h->first;
        for (int i = 1; i < pos - 1; i++) p = p->next;
        n = p->next;
        p->next = n->next;
    }
    free(n);
    h->count--;
}
void deleteBeginning(Header *h) { deletePosition(h, 1); }
void deleteEnd(Header *h) { deletePosition(h, h->count); }
void deleteValue(Header *h, int x) {
    Node *n = h->first;
    for (int pos = 1; pos <= h->count; pos++, n = n->next) {
        if (n->data == x) {
            deletePosition(h, pos);
            printf("Deleted %d.\n", x);
            return;
        }
    }
    puts(h->first ? "Value not found." : "List is empty.");
}
void display(Header *h) {
    if (!h->first) { puts("List is empty. Total nodes: 0"); return; }
    Node *n = h->first;
    printf("List: ");
    do {
        printf("%d -> ", n->data);
        n = n->next;
    } while (n != h->first);
    printf("(back to first)\nTotal nodes: %d\n", h->count);
}
int main(void) {
    Header h = {NULL, 0};
    int c, x, pos;
    while (1) {
        printf("\n1 Insert beginning  2 Insert end  3 Insert position\n"
               "4 Delete front  5 Delete end  6 Delete value  7 Display  0 Exit\nChoice: ");
        if (scanf("%d", &c) != 1 || c == 0) break;
        if ((c >= 1 && c <= 3) || c == 6) {
            printf("Value: ");
            if (scanf("%d", &x) != 1) break;
        }
        if (c == 3) {
            printf("Position: ");
            if (scanf("%d", &pos) != 1) break;
        }
        switch (c) {
            case 1: insertBeginning(&h, x); break;
            case 2: insertEnd(&h, x); break;
            case 3: insertPosition(&h, x, pos); break;
            case 4: deleteBeginning(&h); break;
            case 5: deleteEnd(&h); break;
            case 6: deleteValue(&h, x); break;
            case 7: display(&h); break;
            default: puts("Invalid choice.");
        }
    }
    while (h.first) deleteBeginning(&h);
    return 0;
}