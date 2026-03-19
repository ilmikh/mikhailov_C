#include <stdio.h>

int factorial(int n) {
    if (n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}


int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i ++) {
        int sum = 0;

        int copy = i;

        do {
            if (copy % 10 != 0) {
                sum += factorial(copy % 10);
            }
            copy /= 10;
        } while (copy != 0);

        if (sum == i) {
            printf("%d\n", i);
        }
    }
    

    return 0;
}



