#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node *next;
} Node;
Node *insert(Node *h, int x, int pos) {
    Node *n = malloc(sizeof *n), *p = h;
    if (!n) { puts("Memory allocation failed."); return h; }
    n->data = x;
    if (pos == 1) { n->next = h; return n; }
    if (pos == 0) {
        if (!p) { n->next = NULL; return n; }
        while (p->next) p = p->next;
    } else {
        for (int i = 1; i < pos - 1 && p; i++) p = p->next;
        if (pos < 1 || !p) {
            puts("Invalid position."); free(n); return h;
        }
    }
    n->next = p->next;
    p->next = n;
    return h;
}
Node *delete(Node *h, int pos) {
    if (!h) { puts("List is empty."); return h; }
    if (pos < 0) { puts("Invalid position."); return h; }
    if (pos == 0 && !h->next) pos = 1;
    if (pos == 1) {
        Node *n = h;
        h = h->next;
        printf("Deleted %d.\n", n->data);
        free(n);
        return h;
    }
    Node *p = h;
    if (pos == 0) while (p->next->next) p = p->next;
    else for (int i = 1; i < pos - 1 && p->next; i++) p = p->next;
    if (!p->next) { puts("Position out of range."); return h; }
    Node *n = p->next;
    p->next = n->next;
    printf("Deleted %d.\n", n->data);
    free(n);
    return h;
}
void display(const Node *p) {
    if (!p) { puts("List is empty."); return; }
    printf("List: ");
    for (; p; p = p->next) printf("%d -> ", p->data);
    puts("NULL");
}
int main(void) {
    Node *head = NULL;
    int c, x, pos, i;
    while (1) {
        printf("\n1 Insert begin  2 Insert end  3 Insert at position\n"
               "4 Delete begin  5 Delete end  6 Delete at position\n"
               "7 Display  8 Search  0 Exit\nChoice: ");
        if (scanf("%d", &c) != 1 || c == 0) break;
        if (c == 1 || c == 2 || c == 3 || c == 8) {
            printf("Value: ");
            if (scanf("%d", &x) != 1) break;
        }
        if (c == 3 || c == 6) {
            printf("Position: ");
            if (scanf("%d", &pos) != 1) break;
        }
        switch (c) {
            case 1: head = insert(head, x, 1); break;
            case 2: head = insert(head, x, 0); break;
            case 3: head = insert(head, x, pos); break;
            case 4: head = delete(head, 1); break;
            case 5: head = delete(head, 0); break;
            case 6: head = delete(head, pos); break;
            case 7: display(head); break;
            case 8: {
                Node *p = head;
                for (i = 1; p && p->data != x; i++) p = p->next;
                if (p) printf("%d found at position %d.\n", x, i);
                else printf("%d not found.\n", x);
                break;
            }
            default: puts("Invalid choice.");
        }
    }
    while (head) {
        Node *next = head->next;
        free(head);
        head = next;
    }
    return 0;
}