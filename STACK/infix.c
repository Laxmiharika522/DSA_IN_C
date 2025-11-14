#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

int applyOp(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;  // assumes b != 0
    }
    return 0;
}

int evaluate(char* exp) {
    int i;
    int values[MAX], valuesTop = -1;
    char ops[MAX], opsTop = -1;

    for (i = 0; exp[i]; i++) {
        if (isspace(exp[i])) continue;
        if (isdigit(exp[i])) {
            int val = 0;
            while (isdigit(exp[i])) {
                val = (val * 10) + (exp[i] - '0');
                i++;
            }
            i--;  // step back for the main for loop
            values[++valuesTop] = val;
        } else if (exp[i] == '(') {
            ops[++opsTop] = exp[i];
        } else if (exp[i] == ')') {
            while (opsTop != -1 && ops[opsTop] != '(') {
                int val2 = values[valuesTop--];
                int val1 = values[valuesTop--];
                char op = ops[opsTop--];
                values[++valuesTop] = applyOp(val1, val2, op);
            }
            opsTop--;  // pop the '('
        } else {
            while (opsTop != -1 && precedence(ops[opsTop]) >= precedence(exp[i])) {
                int val2 = values[valuesTop--];
                int val1 = values[valuesTop--];
                char op = ops[opsTop--];
                values[++valuesTop] = applyOp(val1, val2, op);
            }
            ops[++opsTop] = exp[i];
        }
    }
    while (opsTop != -1) {
        int val2 = values[valuesTop--];
        int val1 = values[valuesTop--];
        char op = ops[opsTop--];
        values[++valuesTop] = applyOp(val1, val2, op);
    }
    return values[valuesTop];
}

int main() {
    char exp[MAX];
    printf("Enter infix expression: ");
    fgets(exp, MAX, stdin);
    exp[strcspn(exp, "\n")] = 0;  // Remove newline
    int result = evaluate(exp);
    printf("Result: %d\n", result);
    return 0;
}


