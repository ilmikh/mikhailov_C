#include <stdio.h>

int main(void) {
    int normal;
    printf("Palindrom? ");
    scanf("%d", &normal);

    int reverse = 0;
    int copy = normal;
    int len = 0;

    do {
        normal = normal / 10;
        len += 1;
    }  while (normal != 0);

    normal = copy;
    for (int i = 0; i < len; i++) {
        int stepen = 1;
        for (int s = 1; s < len - i; s++) {
            stepen *= 10;
        }
        reverse += (normal % 10) * stepen;
        normal /= 10;
    }

    if (reverse == copy) {
        printf("YES");
    } else {
        printf("NO");
    }

    printf("\n");

    return 0;
}