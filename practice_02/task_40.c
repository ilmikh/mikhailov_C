#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int s = 0; s < n; s++) {
        int count = 0;

        for (int i = s; i > 0; i--) {
            if (s % i == 0) {
                count++;
            }
        }

        if (count == 2) {
            printf("%d\n", s);
        }
    }

    return 0;
}