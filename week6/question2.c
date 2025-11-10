#include <stdio.h>

#define AREA(x, y) ((x) * (y))

int main() {
    int x = 5;
    int y = 6;
    printf("Area is %d\n", AREA(x + 1, y + 1));
}