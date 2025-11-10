#include <stdio.h>

int main() {
    int x, y;
    int result;
    char operator;
    printf("Please enter the operation: ");
    scanf("%d %c %d", &x, &operator, &y);
    switch (operator) {
        case '+':
            result = x + y;
            break;
        case '-':
            result = x - y;
            break;
        case '*':
            result = x * y;
            break;
        case '/':
            result = x / y;
            break;
        default:
            break;
    }
    printf("%d %c %d = %d\n", x, operator, y, result);
}