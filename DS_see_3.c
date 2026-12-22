#include <stdio.h>
#include <stdlib.h>
struct DNode { struct DNode *prev; int data; struct DNode *next; };
struct HNode { struct DNode *first, *last; int count; };
struct DNode *newNode(int x) {
    struct DNode *n = malloc(sizeof *n);
    if (!n) { puts("Memory allocation failed."); return NULL; }
    n->prev = n->next = NULL;
    n->data = x;
    return n;
}
struct DNode *nodeAt(struct HNode *list, int pos) {
    struct DNode *n = list->first;
    while (pos-- > 1) n = n->next;
    return n;
}
void insertAtPosition(struct HNode *list, int x, int pos) {
    if (pos < 1 || pos > list->count + 1) { puts("Invalid position."); return; }
    struct DNode *n = newNode(x);
    if (!n) return;
    if (pos == 1) {
        n->next = list->first;
        if (list->first) list->first->prev = n;
        else list->last = n;
        list->first = n;
    } else if (pos == list->count + 1) {
        n->prev = list->last;
        if (list->last) list->last->next = n;
        else list->first = n;
        list->last = n;
    } else {
        struct DNode *q = nodeAt(list, pos);
        n->prev = q->prev;
        n->next = q;
        q->prev->next = n;
        q->prev = n;
    }
    list->count++;
}
void insertAtBeginning(struct HNode *list, int x) {
    insertAtPosition(list, x, 1);
}
void insertAtEnd(struct HNode *list, int x) {
    insertAtPosition(list, x, list->count + 1);
}
void deleteAtPosition(struct HNode *list, int pos) {
    if (!list->count) { puts("List is empty."); return; }
    if (pos < 1 || pos > list->count) { puts("Invalid position."); return; }
    struct DNode *n = nodeAt(list, pos);
    if (n->prev) n->prev->next = n->next;
    else list->first = n->next;
    if (n->next) n->next->prev = n->prev;
    else list->last = n->prev;
    free(n);
    list->count--;
}
void deleteAtBeginning(struct HNode *list) {
    deleteAtPosition(list, 1);
}
void deleteAtEnd(struct HNode *list) {
    deleteAtPosition(list, list->count);
}
void displayForward(struct HNode *list) {
    for (struct DNode *n = list->first; n; n = n->next) printf("%d ", n->data);
    printf("(count: %d)\n", list->count);
}
void displayBackward(struct HNode *list) {
    for (struct DNode *n = list->last; n; n = n->prev) printf("%d ", n->data);
    printf("(count: %d)\n", list->count);
}
int search(struct HNode *list, int x) {
    int pos = 1;
    for (struct DNode *n = list->first; n; n = n->next, pos++)
        if (n->data == x) return pos;
    return -1;
}
int main(void) {
    struct HNode list = {NULL, NULL, 0};
    int c, x, pos;
    while (1) {
        printf("\n1 Insert beginning  2 Insert end  3 Insert position\n"
               "4 Delete beginning  5 Delete end  6 Delete position\n"
               "7 Forward  8 Backward  9 Search  0 Exit\nChoice: ");
        if (scanf("%d", &c) != 1 || c == 0) break;
        if ((c >= 1 && c <= 3) || c == 9) {
            printf("Value: ");
            if (scanf("%d", &x) != 1) break;
        }
        if (c == 3 || c == 6) {
            printf("Position: ");
            if (scanf("%d", &pos) != 1) break;
        }
        switch (c) {
            case 1: insertAtBeginning(&list, x); break;
            case 2: insertAtEnd(&list, x); break;
            case 3: insertAtPosition(&list, x, pos); break;
            case 4: deleteAtBeginning(&list); break;
            case 5: deleteAtEnd(&list); break;
            case 6: deleteAtPosition(&list, pos); break;
            case 7: displayForward(&list); break;
            case 8: displayBackward(&list); break;
            case 9: printf("Position: %d\n", search(&list, x)); break;
            default: puts("Invalid choice.");
        }
    }
    while (list.first) deleteAtBeginning(&list);
    return 0;
}