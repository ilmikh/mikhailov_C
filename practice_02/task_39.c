#include <stdio.h>

int main(void) {
    int n, k;
    scanf("%d %d", &n, &k);

    for (int i = 1; i < n; i++) {
        for (int s = 1; s < n; s++) {
            if (i + s == k) {
                printf("%d + %d = %d\n", i, s, k);
            }
        }
    }

    return 0;
}