#include <stdio.h>

int main(void) {
    int n;
    printf("N = ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        int x;
        scanf("%d", &x);
        
        if (x > 10) {
            printf(" ~%d\n", x);
        }
    }

    return 0;
}