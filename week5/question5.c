#include <stdio.h>

int main() {
    int array[3][3];
    int *ptr = *array;
    for (int i = 1; i <= 9; i++) {
        *ptr = i;
        ptr++;
    }
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            printf("%d ", array[i][j]);
        printf("\n");
    }
}