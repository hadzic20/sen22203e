#include <stdio.h>

int main() {
    int year;
    printf("Please enter a year: ");
    scanf("%d", &year);
    if (year % 4 == 0)
        printf("Year %d is leap year\n", year);
    else
        printf("Year %d is not a leap year\n", year);
}