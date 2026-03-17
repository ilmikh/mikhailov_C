#include <stdio.h>

int main(void) {
    int n;
    printf("N = ");
    scanf("%d", &n);

    int min = 2147483647;

    for (int i = 1; i <= n; i++) {
        int x;
        scanf("%d", &x);
        
        if (x < min && x % 2 == 0) {
            min = x;
        }
    }

    printf("MIN = %d\n", min);

    return 0;
}