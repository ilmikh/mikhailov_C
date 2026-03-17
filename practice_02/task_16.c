#include <stdio.h>

int main(void) {
    int count = 0;
    int x = 1;

    do 
    {
        scanf("%d", &x);
        count++;
    } 
    while (x != 0);
    

    printf("COUNT = %d\n", count);

    return 0;
}