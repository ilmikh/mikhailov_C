#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int size;
    scanf("%d", &size);

    int *pointer;
    pointer = calloc(size, sizeof(int));

    int *p = pointer;
    for (int i = 0; i < size; i++) {
        printf("%d ", *p);
        p++;
    }
    
    printf("\n%ld\n", sizeof(pointer) / sizeof(int));

    return 0;
}