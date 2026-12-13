#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; } *head = NULL;

void insertEnd(int x) {
    struct node **p = &head;
    while (*p) p = &(*p)->next;
    *p = malloc(sizeof **p);
    (*p)->data = x;
    (*p)->next = NULL;
}

void removeAt(struct node **p) {
    struct node *t = *p;
    printf("Deleted %d\n", t->data);
    *p = t->next;
    free(t);
}

void delFirst() {
    if (!head) printf("List is empty\n");
    else removeAt(&head);
}

void delValue(int x) {
    struct node **p = &head;
    while (*p && (*p)->data != x) p = &(*p)->next;
    if (!*p) printf("Element not found\n");
    else removeAt(p);
}

void delLast() {
    struct node **p = &head;
    if (!head) { printf("List is empty\n"); return; }
    while ((*p)->next) p = &(*p)->next;
    removeAt(p);
}

void display() {
    for (struct node *t = head; t; t = t->next) printf("%d -> ", t->data);
    printf("NULL\n");
}

int main() {
    int ch, x;
    while (printf("\n1.Create/Add 2.DelFirst 3.DelElement 4.DelLast 5.Display 6.Exit: "),
           scanf("%d", &ch) == 1 && ch != 6) {
        if (ch == 1) { printf("Element: "); scanf("%d", &x); insertEnd(x); }
        else if (ch == 2) delFirst();
        else if (ch == 3) { printf("Element: "); scanf("%d", &x); delValue(x); }
        else if (ch == 4) delLast();
        else if (ch == 5) display();
        else printf("Invalid choice\n");
    }
    return 0;
}
