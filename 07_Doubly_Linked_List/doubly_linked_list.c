#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *prev, *next; } *head = NULL;

struct node *newNode(int x) {
    struct node *n = malloc(sizeof *n);
    n->data = x; n->prev = n->next = NULL;
    return n;
}

struct node *find(int x) {
    struct node *t = head;
    while (t && t->data != x) t = t->next;
    return t;
}

void insertEnd(int x) {
    struct node *n = newNode(x), *t = head;
    if (!head) { head = n; return; }
    while (t->next) t = t->next;
    t->next = n; n->prev = t;
}

void insertLeft(int key, int x) {
    struct node *t = find(key), *n;
    if (!t) { printf("Node not found\n"); return; }
    n = newNode(x);
    n->next = t; n->prev = t->prev;
    if (t->prev) t->prev->next = n;
    else head = n;
    t->prev = n;
}

void delValue(int x) {
    struct node *t = find(x);
    if (!t) { printf("Node not found\n"); return; }
    if (t->prev) t->prev->next = t->next;
    else head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
    printf("Deleted %d\n", x);
}

void display() {
    printf("NULL <-> ");
    for (struct node *t = head; t; t = t->next) printf("%d <-> ", t->data);
    printf("NULL\n");
}

int main() {
    int ch, x, key;
    while (printf("\n1.Create/Add 2.InsertLeft 3.Delete 4.Display 5.Exit: "),
           scanf("%d", &ch) == 1 && ch != 5) {
        if (ch == 1) { printf("Element: "); scanf("%d", &x); insertEnd(x); }
        else if (ch == 2) {
            printf("Insert left of which value, and new element: ");
            scanf("%d %d", &key, &x);
            insertLeft(key, x);
        }
        else if (ch == 3) { printf("Value: "); scanf("%d", &x); delValue(x); }
        else if (ch == 4) display();
        else printf("Invalid choice\n");
    }
    return 0;
}
