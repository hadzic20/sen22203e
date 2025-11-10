#include <stdio.h>

int absolute(int x) {
    if (x < 0)
        x *= -1;
    return (x);
}

int power(int base, int power) {
    int temp = 1;
    for(int i = 0; i < power; i++)
        temp *= base;
    return (temp);
}