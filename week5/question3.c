#include <stdio.h>

int main() {
    int array[5];
    int *ptr = array;
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        scanf("%d", ptr + i);
    }
    int min = *ptr;
    int max = *ptr;
    for (int i = 0; i < 5; i++) {
        if (*ptr > max)
            max = *ptr;
        if (*ptr < min)
            min = *ptr;
        ptr++;
    }
    printf("Min: %d\nMax: %d\n", min, max);
}