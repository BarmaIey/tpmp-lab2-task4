#ifndef PATIENT_H
#define PATIENT_H

#define MAX_PATIENTS 100

typedef struct
{
    char surname[50];
    char name[50];
    char patronymic[50];
    char gender[10];
    char nationality[50];

    int height;
    int weight;

    int birth_year;
    int birth_month;
    int birth_day;

    char phone[20];

    char postal_index[10];
    char country[50];
    char region[50];
    char district[50];
    char city[50];
    char street[50];
    char house[10];
    char apartment[10];

    int hospital_number;
    int department;

    char card_number[20];
    char diagnosis[100];
    char blood_group[10];

} Patient;

int load_patients(Patient patients[], const char *filename);
void print_department(Patient patients[], int n, int dep);

#endif
