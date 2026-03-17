#include <stdio.h>

int main(void) {
    int sum = 0;
    int x = 1;

    do 
    {
        scanf("%d", &x);
        if (x > 0) {
            sum += x;
        }
    } 
    while (x != 0);

    printf("SUM = %d\n", sum);

    return 0;
}