#include <stdio.h>

int main(void) {
    int n;
    printf("N = ");
    scanf("%d", &n);

    int sum = 0;

    for (int i = 1; i <= n; i++) {
        int x;
        scanf("%d", &x);
        
        if (x < 0) {
            sum += x;
        }
    }

    printf("SUM = %d\n", sum);

    return 0;
}