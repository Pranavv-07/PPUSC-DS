#include <stdio.h>
#include <string.h>

int precedence(char ch) {
    if(ch == '*' || ch == '/') return 2;  // High precedence for '*' and '/'
    else if(ch == '+' || ch == '-') return 1;  // Lower precedence for '+' and '-'
    return 0;
}

void infix_to_postfix(char infix[]) {
    int n = strlen(infix);
    char postfix[n + 1];  // Array to store postfix expression
    int j = 0;  // Index for postfix
    char stack[n + 1];  // Stack to hold operators
    int top = -1;  // Stack top initialized to -1

    for(int i = 0; i < n; i++) {
        if (infix[i] >= 'A' && infix[i] <= 'Z') {  // Operand (A-Z)
            postfix[j++] = infix[i];
        }

        else {  // Operator
            while(top != -1 && precedence(infix[i]) <= precedence(stack[top])) {
                postfix[j++] = stack[top--];  // Pop operators from stack if precedence is lower
            }
            stack[++top] = infix[i];  // Push the current operator to stack
        }
    }

    // Pop remaining operators from the stack
    while(top != -1) {
        postfix[j++] = stack[top--];
    }
    
    postfix[j] = '\0';  // Null-terminate the postfix expression
    printf("Postfix: %s\n", postfix);
}

int main() {
    char infix[1000];
    printf("Enter an expression in Infix Form: ");
    scanf("%s", infix);
    infix_to_postfix(infix);
    return 0;
}
