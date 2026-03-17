#include <stdio.h>
#include <ctype.h>

int main() {
    char s;
    scanf("%c", &s);

    if (isalpha(s)) {
        printf("буква");
    } else if (isdigit(s)) {
        printf("цифра");
    } else {
        printf("бес понятия, что это");
    }
    printf("\n");

    return 0;
}