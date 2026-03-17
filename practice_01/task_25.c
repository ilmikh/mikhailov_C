#include <stdio.h>

int main() {
    float a, b;
    char o;
    scanf("%f %c %f", &a, &o, &b);

    switch (o)
    {
    case '+':
        printf("%.1f", a + b);
        break;
    case '-':
        printf("%.1f", a - b);
        break;
    case '*':
        printf("%.1f", a * b);
        break;
    case '/':
        printf("%.1f", a / b);
        break;
    
    default:
        printf("err");
        break;
    }
    printf("\n");

    return 0;
}