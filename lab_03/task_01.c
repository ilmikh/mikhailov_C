#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int size;
    scanf("%d", &size);

    int *pointer;       // основной указатель ан массив, который не будем менять
    pointer = (int*)malloc(size * sizeof(int));

    int *p = pointer;
    for (int i = 0; i < size; i++) {
        int x;
        scanf("%d", &x);

        *p = x;
        p++;
    }

    p = pointer;
    for (int i = 0; i < size; i++) {
        printf("%d ", *p);
        p++;
    }

    printf("\n");
    
    return 0;
}