#include <stdio.h>

int main() {
    int array[5];
    int *ptr = array;
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        scanf("%d", ptr + i);
    }
    for (int i = 0; i < 5; i++) {
        int *min = ptr;
        int temp = *(ptr + i);
        for (int j = i + 1; j < 5; j++) {
            if (*(ptr + j) < *min) {
                min = (ptr + j);
            }
        }
        *(ptr + i) = *min;
        *min = temp;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d ", *ptr);
        ptr++;
    }
}