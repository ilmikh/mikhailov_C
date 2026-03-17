#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int sum = 0;

    for (int i = n; i > 0; i--) {
        if (n % i == 0) {
            sum += i;
        }
    }

    printf("SUM = %d\n", sum);

    return 0;
}