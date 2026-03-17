#include <stdio.h>

int main(void) {
    int n;
    printf("N = ");
    scanf("%d", &n);

    int count = 0;

    for (int i = 1; i <= n; i++) {
        int x;
        scanf("%d", &x);
        
        if (x % 7 == 0) {
            count++;
        }
    }

    printf("COUNT = %d\n", count);

    return 0;
}