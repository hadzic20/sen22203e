#include <stdio.h>

int main() {
    int number;
    int rounded;
    int digit;
    printf("Please enter a number: ");
    scanf("%d", &number);
    digit = number % 10;
    if (digit < 5)
        rounded = number - digit;
    else
        rounded = number + 10 - digit;
    printf("%d rounded to nearest multiple of ten is %d\n", number, rounded);
}