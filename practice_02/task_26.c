#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 0; i <= n; i++) {
        int sum = 0;
        int s = i;
        
        do
        {
            sum += s % 10;
            s = s / 10;
        }
        while (s != 0);

        if (sum > 10) {
            printf("%d\n", i);
        }
        
    }

    return 0;
}