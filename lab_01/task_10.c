#include <stdio.h>

int main() {
    int a = 5;
    int b = 10;
    printf("a: %d b: %d\n", a, b);

    int c = a;
    a = b;
    b = c;
    printf("a: %d b: %d\n", a, b);
}