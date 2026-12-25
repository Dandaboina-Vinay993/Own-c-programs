#include <stdio.h>

int main() {
    int roll[50], marks[50];
    char name[50][50];
    int n, i, search, found = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter roll number: ");
        scanf("%d", &roll[i]);

        printf("Enter name: ");
        scanf("%s", name[i]);

        printf("Enter marks: ");
        scanf("%d", &marks[i]);
    }

    printf("\nEnter roll number to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++) {
        if(roll[i] == search) {
            printf("\nStudent Record\n");
            printf("Roll Number: %d\n", roll[i]);
            printf("Name: %s\n", name[i]);
            printf("Marks: %d\n", marks[i]);

            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("Student record not found");
    }

    return 0;
}