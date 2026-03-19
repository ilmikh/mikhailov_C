#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int s0 = 0;
    int s1 = 0;
    int s2 = 0;
    int s3 = 0;
    int s4 = 0;
    int s5 = 0;
    int s6 = 0;
    int s7 = 0;
    int s8 = 0;
    int s9 = 0;

    int num;

    do {
        num = n % 10;

        if (num == 0) {
            s0++;
        } else if (num == 1) {
            s1++;
        } else if (num == 2) {
            s2++;
        } else if (num == 3) {
            s3++;
        } else if (num == 4) {
            s4++;
        } else if (num == 5) {
            s5++;
        } else if (num == 6) {
            s6++;
        } else if (num == 7) {
            s7++;
        } else if (num == 8) {
            s8++;
        } else if (num == 9) {
            s9++;
        }

        n /= 10;
    } while (n != 0);

    printf("0 - %d\n", s0);
    printf("1 - %d\n", s1);
    printf("2 - %d\n", s2);
    printf("3 - %d\n", s3);
    printf("4 - %d\n", s4);
    printf("5 - %d\n", s5);
    printf("6 - %d\n", s6);
    printf("7 - %d\n", s7);
    printf("8 - %d\n", s8);
    printf("9 - %d\n", s9);

    return 0;
}