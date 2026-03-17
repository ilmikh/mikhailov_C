#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);

    char two = (a % 2 == 0) ? 'Y' : 'N'; 
    char three = (a % 3 == 0) ? 'Y' : 'N';
    char five = (a % 5 == 0) ? 'Y' : 'N';

    printf("Делится на 2: %c\n", two);
    printf("Делится на 3: %c\n", three);
    printf("Делится на 5: %c\n", five);

    return 0;
}