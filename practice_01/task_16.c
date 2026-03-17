#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    if (x > 0) {
        printf("%d", x * x);
    } else if (x < 0) {
        printf("%d", -x);
    } else {
        printf("0");
    }
    printf("\n");

    return 0;
}