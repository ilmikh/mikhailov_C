#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int count = 0;

    for (int i = 2; i < n; i++) {
        for (int s = 2; s < n; s++) {
            if ((i * s) % 7 == 0) {
                count++;
            }
        }
    }

    printf("COUNT = %d\n", count);

    return 0;
}