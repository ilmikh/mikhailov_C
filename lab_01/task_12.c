#include <stdio.h>

int main() {
    int num;
    scanf("%d", &num);

    int h = num / 100;
    int t = (num / 10) % 10;
    int u = num % 10;

    printf("%d %d %d\n", h, t, u);
}