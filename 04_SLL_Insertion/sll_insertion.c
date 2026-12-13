#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; } *head = NULL;

/* insert x at position pos (1 = first) */
void insert(int x, int pos) {
    struct node **p = &head;
    for (int i = 1; i < pos && *p; i++) p = &(*p)->next;
    struct node *n = malloc(sizeof *n);
    n->data = x;
    n->next = *p;
    *p = n;
}

int length() {
    int c = 0;
    for (struct node *t = head; t; t = t->next) c++;
    return c;
}

void display() {
    for (struct node *t = head; t; t = t->next) printf("%d -> ", t->data);
    printf("NULL\n");
}

int main() {
    int ch, x, pos;
    while (printf("\n1.InsertFirst 2.InsertAtPos 3.InsertEnd 4.Display 5.Exit: "),
           scanf("%d", &ch) == 1 && ch != 5) {
        if (ch == 4) { display(); continue; }
        if (ch < 1 || ch > 3) { printf("Invalid choice\n"); continue; }
        printf("Element: "); scanf("%d", &x);
        if (ch == 1) insert(x, 1);
        else if (ch == 3) insert(x, length() + 1);
        else {
            printf("Position: "); scanf("%d", &pos);
            if (pos < 1 || pos > length() + 1) printf("Invalid position\n");
            else insert(x, pos);
        }
    }
    return 0;
}
