#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if (90 <= n && n <= 100) {
        printf("Отлично\n");
    } else if (75 <= n && n <= 89) {
        printf("Хорошо\n");
    } else if (60 <= n && n <= 74) {
        printf("Удовлетворительно\n");
    } else {
        printf("Неудовлетворительно (((\n");
    } 

    return 0;
}