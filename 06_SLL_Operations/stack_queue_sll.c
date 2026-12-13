#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; } *stack = NULL, *queue = NULL;

void insertFront(struct node **h, int x) {
    struct node *n = malloc(sizeof *n);
    n->data = x; n->next = *h; *h = n;
}

void insertEnd(struct node **h, int x) {
    while (*h) h = &(*h)->next;
    insertFront(h, x);
}

void delFront(struct node **h) {
    struct node *t = *h;
    if (!t) { printf("Empty\n"); return; }
    printf("Removed %d\n", t->data);
    *h = t->next;
    free(t);
}

void display(struct node *t) {
    for (; t; t = t->next) printf("%d -> ", t->data);
    printf("NULL\n");
}

int main() {
    int ch, x;
    while (printf("\n1.Push 2.Pop 3.ShowStack 4.Enqueue 5.Dequeue 6.ShowQueue 7.Exit: "),
           scanf("%d", &ch) == 1 && ch != 7) {
        if (ch == 1 || ch == 4) {
            printf("Element: "); scanf("%d", &x);
            if (ch == 1) insertFront(&stack, x);
            else insertEnd(&queue, x);
        }
        else if (ch == 2) delFront(&stack);
        else if (ch == 3) display(stack);
        else if (ch == 5) delFront(&queue);
        else if (ch == 6) display(queue);
        else printf("Invalid choice\n");
    }
    return 0;
}
