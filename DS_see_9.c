#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int value;
    struct Node *left, *right;
} Node;
enum { INORDER, PREORDER, POSTORDER };
int insert(Node **root, int value) {
    if (!*root) {
        *root = malloc(sizeof **root);
        if (!*root) return 0;
        **root = (Node){value, NULL, NULL};
        return 1;
    }
    return insert(value < (*root)->value ? &(*root)->left : &(*root)->right,
                  value);
}
void printValue(int value, int *first) {
    if (!*first) putchar(' ');
    printf("%d", value);
    *first = 0;
}
void traverse(Node *root, int order, int *first) {
    if (!root) return;
    if (order == PREORDER) printValue(root->value, first);
    traverse(root->left, order, first);
    if (order == INORDER) printValue(root->value, first);
    traverse(root->right, order, first);
    if (order == POSTORDER) printValue(root->value, first);
}
void freeTree(Node *root) {
    if (root) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}
int main(void) {
    Node *root = NULL;
    int n, value;
    printf("Enter number of integers (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    printf("Enter %d distinct integers: ", n);
    for (int i = 0; i < n; i++)
        if (scanf("%d", &value) != 1 || !insert(&root, value)) {
            fputs("Invalid input or memory allocation failure.\n", stderr);
            freeTree(root);
            return 1;
        }
    for (int order = INORDER; order <= POSTORDER; order++) {
        int first = 1;
        traverse(root, order, &first);
        putchar('\n');
    }
    freeTree(root);
    return 0;
}