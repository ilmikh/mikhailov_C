#include <stdio.h>


typedef struct
{
    int len;
    int height;
} Rectangle;


int square (Rectangle * p) {            //Если передавать значения, то еще проще 
    return (p->len * p->height);
}

int perimetr (Rectangle * p) {
    return (p->len + p->height) * 2;
}



int main(void) {
    Rectangle aa = {10, 20};
    printf("S: %d\n", square(&aa));
    printf("P: %d\n", perimetr(&aa));

    return 0;
}