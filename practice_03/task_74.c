#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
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

    }

    return 0;
}