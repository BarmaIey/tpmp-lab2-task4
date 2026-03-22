#include <stdio.h>
#include <string.h>
#include "../include/patient.h"

int load_patients(Patient patients[], const char *filename)
{
    FILE *file = fopen(filename, "r");

    if (!file)
    {
        printf("File not found\n");
        return 0;
    }

    int i = 0;

    while (fscanf(file,"%s %s %s %s %s %d %d %d %d %d %s %s %s %s %s %s %s %s %s %d %d %s %s %s",
        patients[i].surname,
        patients[i].name,
        patients[i].patronymic,
        patients[i].gender,
        patients[i].nationality,
        &patients[i].height,
        &patients[i].weight,
        &patients[i].birth_year,
        &patients[i].birth_month,
        &patients[i].birth_day,
        patients[i].phone,
        patients[i].postal_index,
        patients[i].country,
        patients[i].region,
        patients[i].district,
        patients[i].city,
        patients[i].street,
        patients[i].house,
        patients[i].apartment,
        &patients[i].hospital_number,
        &patients[i].department,
        patients[i].card_number,
        patients[i].diagnosis,
        patients[i].blood_group) != EOF)
    {
        i++;
    }

    fclose(file);
    return i;
}

void print_department(Patient patients[], int n, int dep)
{
    for (int i = 0; i < n; i++)
    {
        if (patients[i].department == dep)
        {
            printf("%s %s %s | diagnosis: %s | blood: %s\n",
                   patients[i].surname,
                   patients[i].name,
                   patients[i].patronymic,
                   patients[i].diagnosis,
                   patients[i].blood_group);
        }
    }
}
