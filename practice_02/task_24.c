#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int count = 0;

    for (int i = n; i > 0; i--) {
        if (n % i == 0) {
            count++;
        }
    }

    if (count == 2) {
        printf("простое число");
    } else {
        printf("не простое или 1");
    }

    printf("\n");

    return 0;
}