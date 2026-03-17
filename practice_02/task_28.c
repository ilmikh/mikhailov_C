#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 0; i <= n; i++) {
        int flag = 0;
        int s = i;
        
        do
        {
            if (s % 10 == 3) {
                flag = 1;
            }
            s = s / 10;
        }
        while (s != 0);

        if (flag == 0) {
            printf("%d\n", i);
        }
        
    }

    return 0;
}