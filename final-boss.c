#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>


const char *data_file = "data.bin";

typedef struct {
    char p_name[20];
    int age;
    float height;
    int year;

} Person;

typedef struct {
    Person *data;
    size_t result;
    int error;
} Response;

typedef struct
{
    char *big;
    char *small;
} Compared;



Response get_data(void) { // Функция для доставания данных с обработкой отсутствия данных
    FILE *file;

    file = fopen(data_file, "r");
    if (file == NULL) {
        FILE *f;
        f = fopen(data_file, "wb"); // если файла нет - создаем
        fclose(f); 

        printf("=== E: данных нет ===\n\n");
        Response resp;
        resp.error = 1;

        return resp;
    }
    fseek(file, 0, SEEK_END);
    long file_size = ftell(file);
    rewind(file);
    
    size_t count = file_size / sizeof(Person);
    
    Person *data = malloc(count * sizeof(Person));
    size_t result = fread(data, sizeof(Person), count, file); // читаем
    fclose(file);

    Response resp = {data, result};

    return resp;
}


int add_person(void) {
    Person new;

    printf("Enter name: ");
    scanf("%s", new.p_name);
    printf("Enter age: ");
    scanf("%d", &new.age);
    printf("Enter height: ");
    scanf("%f", &new.height);
    printf("Enter year: ");
    scanf("%d", &new.year);
    printf("\n");

    // считали, дальше запись
    FILE *file;

    file = fopen(data_file, "ab");
    if (file == NULL) {
        FILE *f;
        f = fopen(data_file, "wb"); // если файла нет - создаем
        fclose(f); 
    }

    fwrite(&new, sizeof(Person), 1, file);
    fclose(file);


    return 0;
}


int print_all(void) {
    Response resp = get_data();
    if (resp.error == 1) {
        return 0;
    }

    Person *data = resp.data;
    size_t result = resp.result;

    for (size_t i = 0; i < result; i++) {
        printf("%s | ",   data[i].p_name);
        printf("Age: %d | ", data[i].age);
        printf("Height: %.2f | ", data[i].height);
        printf("Year: %d\n",   data[i].year);
    }
    
    printf("\n");

    return 0;
}






void swap(Person **a, Person **b) {
    Person *temp = *a;
    *a = *b;
    *b = temp;
}

// Разделение 
int partition(Person **arr, int low, int high) {
    int pivot = arr[high]->age;      // опорный элемент
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j]->age < pivot) {   
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

void quicksort(Person **arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quicksort(arr, low, pi - 1);   
        quicksort(arr, pi + 1, high);   
    }
}


int sort_by_age(void) {
    Response resp = get_data();
    if (resp.error == 1) {
        return 0;
    }

    Person *data = resp.data;
    size_t n = resp.result;   

    Person **arr = malloc(n * sizeof(Person*));

    for (size_t i = 0; i < n; i++) {
        arr[i] = &data[i];
    }

    quicksort(arr, 0, n - 1);


    for (size_t i = 0; i < n; i++) {
        Person *p = arr[i];        
        printf("%s | Age: %d | Height: %.2f | Year: %d\n",
               p->p_name, p->age, p->height, p->year);
    }

    printf("\n");

    free(arr);  
    return 0;
}



Compared compare_strings(char *a, char *b) {
    char *copy_a = a;
    char *copy_b = b;

    Compared resp;

    while (*a != '\0' && *b != '\0')
    {
        if (*a != *b) {
            break;
        }
        a++;
        b++;
    }

    if ((int)*a - (int)*b < 0 || *a == '\0') {
        resp.big = a;
        resp.small = b;
    } else {
        resp.big = b;
        resp.small = a;
    }

    return resp;
}


void sort(Person **arr, size_t n) {
    for (size_t i = 0; i < n - 1; i++)
    {
        for (size_t j = 0; j < n - i - 1; j++)
        {
            // Сравниваем две строки с помощью твоей функции
            Compared cmp = compare_strings(arr[j]->p_name, arr[j + 1]->p_name);

            // Если big == первая строка → значит первая > вторая → нужно поменять
            if (cmp.big == arr[j]->p_name)
            {
                // Меняем местами указатели на структуры
                Person *temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}


int sort_by_name(void) {
    Response resp = get_data();
    if (resp.error == 1) {
        return 0;
    }

    Person *data = resp.data;
    size_t n = resp.result;   

    Person **arr = malloc(n * sizeof(Person*));

    for (size_t i = 0; i < n; i++) {
        arr[i] = &data[i];
    }

    sort(arr, n);


    for (size_t i = 0; i < n; i++) {
        Person *p = arr[i];        
        printf("%s | Age: %d | Height: %.2f | Year: %d\n",
               p->p_name, p->age, p->height, p->year);
    }

    printf("\n");

    free(arr);  
    return 0;
}


int statistics(void) {
    FILE *file;

    file = fopen(data_file, "r");
    if (file == NULL) {
        FILE *f;
        f = fopen(data_file, "wb"); // если файла нет - создаем
        fclose(f); 

        printf("E: данных нет\n");
        return 0;
    }
    fseek(file, 0, SEEK_END);
    long file_size = ftell(file);
    rewind(file);
    
    size_t count = file_size / sizeof(Person);
    
    Person *data = malloc(count * sizeof(Person));
    size_t result = fread(data, sizeof(Person), count, file); // читаем
    fclose(file);

    float sum_age = 0;
    float sum_height = 0;
    for (size_t i = 0; i < result; i++) {
        sum_age += data[i].age;
        sum_height += data[i].height;
    }

    printf("AV age: %.2f\n", sum_age / result);
    printf("AV height: %.2f\n", sum_height / result);
    printf("\n");

    return 0;
}


int search_by_name(void) {
    printf("search: ");
    char search[20];
    scanf("%s", search);



    Response resp = get_data();
    if (resp.error == 1) {
        return 0;
    }

    Person *data = resp.data;
    size_t n = resp.result;

    int found = 0;

    for (size_t i = 0; i < n; i++)
    {
        if (!strcmp(search, data[i].p_name))
        {
            printf("%s | Age: %d | Height: %.2f | Year: %d\n", data[i].p_name, data[i].age, data[i].height, data[i].year);
            found = 1;
        }
    }

    if (found == 0) {
        printf("no results\n");
    }

    printf("\n");
    return 0;
}

int search_by_age(void) {
    printf("range: ");
    int a, b;
    scanf("%d %d", &a, &b);



    Response resp = get_data();
    if (resp.error == 1) {
        return 0;
    }

    Person *data = resp.data;
    size_t n = resp.result;

    int found = 0;

    for (size_t i = 0; i < n; i++)
    {
        if (a < data[i].age && data[i].age < b)
        {
            printf("%s | Age: %d | Height: %.2f | Year: %d\n", data[i].p_name, data[i].age, data[i].height, data[i].year);
            found = 1;
        }
    }

    if (found == 0) {
        printf("no results\n");
    }

    printf("\n");
    return 0;
}


int finish(void) {
    printf("=== END ===\n");
    return 1;
}




int choice() {
    int (*funcs[])(void) = {add_person, print_all, sort_by_name, sort_by_age, statistics,
        search_by_name, search_by_age, finish};

    int c;
    printf("Choice: ");
    scanf("%d", &c);
    printf("\n");

    return funcs[c - 1]();
}



void start_message() {
    printf("=== MENU ===\n");
    printf("1. Add person\n");
    printf("2. Print all\n");
    printf("3. Sort by name\n");
    printf("4. Sort by age\n");
    printf("5. Statistics\n");
    printf("6. Search by name\n");
    printf("7. Search by age range\n");
    printf("8. Exit\n\n");
}


int main(void) {
    start_message();

    int flag_finish = 0; // работаем или нет, все функции возвращают 0 (работаем) или 1 (выходим)
    while (flag_finish == 0)
    {
        flag_finish = choice();
    }
    

    return 0;
}