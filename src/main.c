#include <stdio.h>
#include "../include/patient.h"

int main()
{
    Patient patients[MAX_PATIENTS];

    int n = load_patients(patients, "patients.txt");

    printf("Patients in department 18:\n");

    print_department(patients, n, 18);

    return 0;
}
