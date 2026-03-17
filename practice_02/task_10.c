#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int mul = 1;

    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0) {
            mul *= i;
        }
    }

    printf("%d\n", mul);

    return 0;
}