#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 10; i++) {
        for (int s = 1; s <= 10; s++) {
            if (i * s > 30) {
                continue;
            }
            printf("%d * %d = %d\n", i, s, i * s);
        }
    } 

    return 0;
}