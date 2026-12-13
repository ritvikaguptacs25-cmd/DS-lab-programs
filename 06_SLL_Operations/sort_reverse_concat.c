#include <stdio.h>
#include <stdlib.h>

typedef struct node { int data; struct node *next; } Node;

Node *create() {
    int n, x;
    Node *head = NULL, **p = &head;
    printf("Number of nodes: "); scanf("%d", &n);
    while (n-- > 0) {
        printf("Element: "); scanf("%d", &x);
        *p = malloc(sizeof(Node));
        (*p)->data = x; (*p)->next = NULL;
        p = &(*p)->next;
    }
    return head;
}

void sort(Node *h) {                 /* swaps data */
    for (Node *i = h; i; i = i->next)
        for (Node *j = i->next; j; j = j->next)
            if (i->data > j->data) {
                int t = i->data; i->data = j->data; j->data = t;
            }
}

Node *reverse(Node *h) {
    Node *prev = NULL, *next;
    while (h) {
        next = h->next; h->next = prev;
        prev = h; h = next;
    }
    return prev;
}

Node *concat(Node *a, Node *b) {
    if (!a) return b;
    Node *t = a;
    while (t->next) t = t->next;
    t->next = b;
    return a;
}

void display(const char *msg, Node *h) {
    printf("%s: ", msg);
    for (; h; h = h->next) printf("%d -> ", h->data);
    printf("NULL\n");
}

int main() {
    printf("List 1\n"); Node *a = create();
    printf("List 2\n"); Node *b = create();
    sort(a);        display("Sorted list 1", a);
    a = reverse(a); display("Reversed list 1", a);
    a = concat(a, b); display("Concatenated list", a);
    return 0;
}
