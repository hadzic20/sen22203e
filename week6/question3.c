#include <stdio.h>
#define ASIZE(x) (sizeof(x) / sizeof(x[0]))

int main() {
    int array[10] = {6, 1, 5, 7, 2, 3, 9, 8, 0, 4};
    for (int i = 0; i < ASIZE(array); i++) {
        for (int j = 0; j < ASIZE(array); j++) {
            if (array[i] < array[j]) {
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
    for (int i = 0; i < ASIZE(array); i++)
        printf("%d ", array[i]);
    printf("\n");
}