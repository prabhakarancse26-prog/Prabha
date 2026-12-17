#include <stdio.h>

struct Donor {
    int id, age;
    char name[30], organ[30], blood[10];
};

int main() {
    struct Donor d[10];
    int n, i;

    printf("ORGAN DONATION RECORD SYSTEM\n");
    printf("----------------------------\n");

    printf("Enter number of donors: ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("Please enter between 1 and 10 donors.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter Donor %d Details\n", i + 1);

        printf("Donor ID: ");
        scanf("%d", &d[i].id);

        printf("Name: ");
        scanf("%29s", d[i].name);

        printf("Age: ");
        scanf("%d", &d[i].age);

        printf("Blood Group: ");
        scanf("%9s", d[i].blood);

        printf("Organ Donated: ");
        scanf("%29s", d[i].organ);
    }

    printf("\n===== DONOR RECORDS =====\n");

    for (i = 0; i < n; i++) {
        printf("\nDonor ID: %d", d[i].id);
        printf("\nName: %s", d[i].name);
        printf("\nAge: %d", d[i].age);
        printf("\nBlood Group: %s", d[i].blood);
        printf("\nOrgan: %s\n", d[i].organ);
    }

    return 0;
}
