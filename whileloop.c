
#include <stdio.h>

int main() {
    int i;

    printf("Multiplication Table of 5:\n");
    i = 1;
    while(i <= 10) {
        printf("5 x %d = %d\n", i, 5 * i);
        i++;
    }

    printf("\n");

    printf("Multiplication Table of 7:\n");
    i = 1;
    while(i <= 10) {
        printf("7 x %d = %d\n", i, 7 * i);
        i++;
    }

    return 0;
}


