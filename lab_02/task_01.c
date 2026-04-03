#include <stdio.h>
#include <stdlib.h>


int main(void) {
    struct Student {
        char *name;
        int age;
        float av_bal;
    };

    struct Student me; // 1

    me.name = "Ilya"; // 2
    me.age = 16;
    me.av_bal = 10;
    
    printf("name: %s\n", me.name); // 3
    printf("age: %u\n", me.age);
    printf("av_bal: %.1f\n", me.av_bal);

    struct Student bob; // 4
    bob.name = malloc(2);
    scanf("%s", bob.name);
    scanf("%d", &bob.age);
    scanf("%f", &bob.av_bal);

    printf("B name: %s\n", bob.name);
    printf("B age: %u\n", bob.age);
    printf("B av_bal: %.1f\n", bob.av_bal);


    return 0;
}