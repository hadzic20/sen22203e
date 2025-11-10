#include <stdio.h>
#define DEBUG 0

int main() {
    int sum = 0;
    int array[10] = {54, 12, 58, 98, 32, 65, 43, 27, 21, 76};
    for (int i = 0; i < 10; i++)
        sum += array[i];
    #if DEBUG == 1
        for (int i = 0; i < 10; i++)
            printf("%d ", array[i]);
        printf("\n");
    #endif
    printf("Average is: %.1f\n", sum / 10.0);
}