#include <stdio.h>

int main(void) {
    int n = 100;

    for (int i = 1; i <= n; i++) {
        printf("%d ~ ", i);
        if (i % 3 == 0) {
            printf("Fizz");
        }
        if (i % 5 == 0) {
            printf("Buzz");
        }
        printf("\n");
    }

    return 0;
}