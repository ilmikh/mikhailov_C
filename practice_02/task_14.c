#include <stdio.h>

int main(void) {
    int n;
    printf("N = ");
    scanf("%d", &n);

    int max = -2147483648;

    for (int i = 1; i <= n; i++) {
        int x;
        scanf("%d", &x);
        
        if (x > max) {
            max = x;
        }
    }

    printf("MAX = %d\n", max);

    return 0;
}