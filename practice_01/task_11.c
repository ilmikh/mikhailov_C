#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    printf("Четное: %s\n", (n % 2 == 0) ? "да" : "нет");

    return 0;
}