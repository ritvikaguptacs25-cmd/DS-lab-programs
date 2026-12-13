#include <stdio.h>
#define MAX 5

int s[MAX], top = -1;

void push(int x) {
    if (top == MAX - 1) printf("Stack Overflow\n");
    else s[++top] = x;
}

void pop() {
    if (top == -1) printf("Stack Underflow\n");
    else printf("Popped %d\n", s[top--]);
}

void display() {
    if (top == -1) printf("Stack is empty");
    for (int i = top; i >= 0; i--) printf("%d ", s[i]);
    printf("\n");
}

int main() {
    int ch, x;
    while (printf("\n1.Push 2.Pop 3.Display 4.Exit: "), scanf("%d", &ch) == 1 && ch != 4) {
        if (ch == 1) { printf("Element: "); scanf("%d", &x); push(x); }
        else if (ch == 2) pop();
        else if (ch == 3) display();
        else printf("Invalid choice\n");
    }
    return 0;
}
