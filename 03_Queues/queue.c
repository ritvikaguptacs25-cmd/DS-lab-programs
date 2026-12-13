#include <stdio.h>
#define MAX 5

int q[MAX], f = 0, r = -1;

void insert(int x) {
    if (r == MAX - 1) printf("Queue Overflow\n");
    else q[++r] = x;
}

void del() {
    if (f > r) printf("Queue Empty\n");
    else printf("Deleted %d\n", q[f++]);
}

void display() {
    if (f > r) printf("Queue Empty");
    for (int i = f; i <= r; i++) printf("%d ", q[i]);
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
