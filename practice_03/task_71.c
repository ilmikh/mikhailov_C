#include <stdio.h>

int stepen(int a, int x) {
    int copy = a; 
    for (int i = 0; i < x - 1; i++) {
        a *= copy;
    }
    return a;
}

int main(void) {
    int n;
    printf("Armstrong's numbers up to: ");
    scanf("%d", &n);

    int copy;
    int len;
    int sum;

    for (int i = 1; i < n; i++) {
        copy = i;
        len = 0;

        do {
            copy = copy / 10;
            len += 1;
        }  while (copy != 0);
        
        copy = i;
        sum = 0;

        do {
            sum += stepen(copy % 10, len);
            copy /= 10;
        } while (copy != 0);

        if (sum == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}