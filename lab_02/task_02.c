#include <stdio.h>
#include <float.h>


struct Student {
        char *name;
        int age;
        float av_bal;
    };


struct Student * max(struct Student * p) {
    float max = FLT_MIN;
    struct Student * p_max;

    for (int i = 0; i < 5; i++)
    {
        if (p->av_bal > max) {
            max = p->av_bal;
            p_max = p;
        }
        p++;
    }

    return p_max;  
}


int main(void) {
    struct Student arr[5]; // 1
    struct Student *p = arr;

    for (int i = 0; i < 5; i++) { // 2
        struct Student s = {"no name", i * 3, i * 1.5};
        *p = s;
        p++;
    }

    p = arr; // 3
    for (int i = 0; i < 5; i++) {
        printf("%s ", (*p).name);
        printf("%d ", p->age);
        printf("%.1f\n", p->av_bal);
        p++;
    }

    p = arr;
    printf("MAX Bal: %s", max(p)->name);
    

    return 0;
}