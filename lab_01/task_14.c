#include <stdio.h>

int main() {
    int a, b, c;
    printf("a: %p\n", (void*)&a);
    printf("b: %p\n", (void*)&b);
    printf("c: %p\n", (void*)&c);
    
    long diff_ab = (char*)&b - (char*)&a;
    long diff_bc = (char*)&c - (char*)&b;

    printf("b - a: %ld\n", diff_ab);
    printf("c - b: %ld\n", diff_bc);
}