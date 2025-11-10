#include <stdio.h>

int main() {
    int array[5];
    for(int i = 0; i < 5; i++) {
        printf("Please enter the number %d: ", i);
        scanf(" %d", &array[i]);
    }
    int max = array[0];
    int min = array[0];
    for(int i = 0; i < 5; i++) {
        if (min > array[i])
            min = array[i];
        else if (max < array[i])
            max = array[i];
    }
    printf("Max is %d and min is %d\n", max, min);
}