#include <stdio.h>
#include <math.h>

struct Point {
    int x;
    int y;
};

int main() {
    struct Point p1;
    struct Point p2;
    float distance;
    p1.x = 3;
    p1.y = 4;
    p2.x = 5;
    p2.y = 2;
    printf("Coordinates of p1: %d %d\n", p1.x, p1.y);
    printf("Coordinates of p2: %d %d\n", p2.x, p2.y);
    distance = sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
    printf("Distance is %f\n", distance);
}