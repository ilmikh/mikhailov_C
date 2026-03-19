#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int flag;
    int copy, max;

    for (int i = 1; i <= n; i++) {
        flag = 1;
        max = 10;
        copy = i;

        do {
            if (copy % 10 >= max) {
                flag = 0;
                break;
            } else {
                max = copy % 10;
            }
            copy /= 10;
        } while (copy != 0);

        if (flag == 1) {
            printf("%d\n", i);
        }
        
    }

    return 0;
}