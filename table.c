#include <stdio.h>

int main() {
    int i;

    
    printf("Multiplication Table of 5:\n");
    for(i = 1; i <= 10; i++) {
        printf("5 x %d = %d\n", i, 5 * i);
    }

    printf("\n"); 

    
    printf("Multiplication Table of 7:\n");
    for(i = 1; i <= 10; i++) {
        printf("7 x %d = %d\n", i, 7 * i);
    }

    return 0;
}


