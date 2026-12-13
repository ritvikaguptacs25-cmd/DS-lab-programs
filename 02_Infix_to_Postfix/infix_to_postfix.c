#include <stdio.h>
#include <ctype.h>

int prec(char c) {
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;               /* '(' */
}

int main() {
    char in[100], out[100], s[100];
    int top = -1, j = 0;
    printf("Enter infix expression: ");
    scanf("%99s", in);
    for (int i = 0; in[i]; i++) {
        char c = in[i];
        if (isalnum(c)) out[j++] = c;
        else if (c == '(') s[++top] = c;
        else if (c == ')') {
            while (s[top] != '(') out[j++] = s[top--];
            top--;          /* discard '(' */
        } else {
            while (top >= 0 && prec(s[top]) >= prec(c)) out[j++] = s[top--];
            s[++top] = c;
        }
    }
    while (top >= 0) out[j++] = s[top--];
    out[j] = '\0';
    printf("Postfix: %s\n", out);
    return 0;
}
