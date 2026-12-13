#include <stdio.h>
#define MAX 5

int q[MAX], f = 0, count = 0;

void insert(int x) {
    if (count == MAX) printf("Queue Overflow\n");
    else q[(f + count++) % MAX] = x;
}

void del() {
    if (count == 0) { printf("Queue Empty\n"); return; }
    printf("Deleted %d\n", q[f]);
    f = (f + 1) % MAX;
    count--;
}

void display() {
    if (count == 0) printf("Queue Empty");
    for (int i = 0; i < count; i++) printf("%d ", q[(f + i) % MAX]);
    printf("\n");
}

int main() {
    int ch, x;
    while (printf("\n1.Insert 2.Delete 3.Display 4.Exit: "), scanf("%d", &ch) == 1 && ch != 4) {
        if (ch == 1) { printf("Element: "); scanf("%d", &x); insert(x); }
        else if (ch == 2) del();
        else if (ch == 3) display();
        else printf("Invalid choice\n");
    }
    return 0;
}
