#include <stdio.h>

int main() {
    int array[5];
    int *ptr = array;
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        scanf("%d", ptr + i);
    }
    for (int i = 0; i < 5; i++) {
        (*ptr)++;
        sum += *ptr;
        ptr++;
    }
    printf("Sum is %d\n", sum);
}