#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int s = 0; s < n; s++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}