#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *left, *right; };

struct node *insert(struct node *r, int x) {
    if (!r) {
        r = malloc(sizeof *r);
        r->data = x; r->left = r->right = NULL;
    }
    else if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);   /* duplicates ignored */
    return r;
}

void inorder(struct node *r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}
void preorder(struct node *r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}
void postorder(struct node *r) {
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}

int main() {
    struct node *root = NULL;
    int n, x;
    printf("Number of elements: "); scanf("%d", &n);
    printf("Enter elements: ");
    while (n-- > 0) { scanf("%d", &x); root = insert(root, x); }
    printf("Inorder  : "); inorder(root);
    printf("\nPreorder : "); preorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\n");
    return 0;
}
