#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= i; s++) {
            printf("%d", s);
        }
        printf("\n");
    }

    return 0;
}