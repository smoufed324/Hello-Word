#include <stdio.h>

int main(void) {
    int number; 
    for (number = 30; number >= 5; number--) {
        printf("%d\n", number);
    }
    printf ("\n");
    for (number = 3; number <= 20; number++) {
        printf("%d\n", number);
    }

    return 0;
}