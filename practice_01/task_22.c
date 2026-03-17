#include <stdio.h>

int main() {
    float c;
    scanf("%f", &c);

    float f = c * 1.8 + 32;
    float k = c + 273;

    printf("Фаренгейты ~%.2f\n", f);
    printf("Кельвины ~%.2f\n", k);

    return 0;
}