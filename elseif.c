#include <stdio.h>

int main() {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);

    if (age >= 1 && age <= 9) {
        printf("Baby\n");
    } else if (age >= 11 && age <= 18) {
        printf("Child\n");
    } else if (age > 18 && age <= 35) {
        printf("Young\n");
    } else if (age > 35) {
        printf("Matured Citizen\n");
    }

    return 0;
}
