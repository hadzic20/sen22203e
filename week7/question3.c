#include <stdio.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    struct Node head;
    struct Node node1;
    struct Node tail;
    head.data = 2;
    node1.data = 9;
    tail.data = 72;
    head.next = &node1;
    node1.next = &tail;
    tail.next = NULL;
    struct Node temp = {0, &head};
    for(int i = 0; i < 3; i++) {
        temp = *temp.next;
        printf("%d\n", temp.data);
    }
}