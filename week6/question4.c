#include <stdio.h>

void __attribute((constructor)) hello();
void __attribute((destructor)) bye();

void hello() {
    printf("Hello\n");
}

int main() {
    printf("Main\n");
}

void bye() {
    printf("Bye\n");
}