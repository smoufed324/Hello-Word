#include <stdio.h>

int main(void)
{
    int upStart;
    int upEnd;
    int downStart;
    int downEnd;
    int number;
    int step;

    printf("Enter the start and end numbers for counting up: ");
    if (scanf("%d %d", &upStart, &upEnd) != 2) {
        printf("Please enter two whole numbers.\n");
        return 1;
    }

    printf("Enter the start and end numbers for counting down: ");
    if (scanf("%d %d", &downStart, &downEnd) != 2) {
        printf("Please enter two whole numbers.\n");
        return 1;
    }

    if (upStart > upEnd) {
        printf("The start number for counting up must be smaller.\n");
        return 1;
    }

    if (downStart < downEnd) {
        printf("The start number for counting down must be bigger.\n");
        return 1;
    }

    printf("Counting up:\n");
    number = upStart;
    step = 1;
    while (number <= upEnd) {
        printf("%d\n", number);
        if (number == upEnd) {
            break;
        }
        number += step;
    }

    printf("Counting down:\n");
    number = downStart;
    step = -1;
    while (number >= downEnd) {
        printf("%d\n", number);
        if (number == downEnd) {
            break;
        }
        number += step;
    }

    return 0;
}
