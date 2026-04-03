#include <stdio.h>
#include <stdlib.h>
#include <time.h>


struct Date
{
    int day;
    int month;
    int year;
};

struct Person
{
    char *name;
    struct Date date;
};




void print_person (struct Person * p) {
    printf("\nname: %s\n", p->name);
    printf("BD: %d.", p->date.day);
    printf("%d.", p->date.month);
    printf("%d\n", p->date.year);
}


int main(void) {
    int size = 5;

    srand(time(NULL));
    
    struct Person arr[size];
    struct Person *p = arr;

    char *names[] = {"Alex", "Bob", "Catrine", "Dave", "Ethan"};

    for (int i = 0; i < size; i++) {
        p->name = names[i];
        p->date.day = rand() % 28;
        p->date.month = rand() % 12;
        p->date.year = 1970 + (rand() % 50);
        p++;
    }


    printf("\nALL:\n");
    p = arr;
    for (int i = 0; i < size; i++) {
        print_person(p);
        p++;
    }

    printf("\n\n=======PUPUPU=======\n");
    printf("\nAFTER 2000:\n");
    p = arr;
    for (int i = 0; i < size; i++) {
        if (p->date.year > 2000) {
            print_person(p);
        }
        p++;
    }
    


    
    





    return 0;
}