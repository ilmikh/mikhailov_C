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

    printf("%d\n", count);

    return 0;
}