#include <stdio.h>

static void print_sequence(long long start, long long end, int step)
{
    long long number = start;

    while (1) {
        printf("%lld\n", number);
        if (number == end) {
            break;
        }
        number += step;
    }
}

int main(void)
{
    long long up_start;
    long long up_end;
    long long down_start;
    long long down_end;

    printf("Enter the start and end numbers for counting up: ");
    if (scanf("%lld %lld", &up_start, &up_end) != 2) {
        fprintf(stderr, "Please enter two valid whole numbers.\n");
        return 1;
    }

    printf("Enter the start and end numbers for counting down: ");
    if (scanf("%lld %lld", &down_start, &down_end) != 2) {
        fprintf(stderr, "Please enter two valid whole numbers.\n");
        return 1;
    }

    if (up_start > up_end) {
        fprintf(stderr, "For counting up, the start must not exceed the end.\n");
        return 1;
    }
    if (down_start < down_end) {
        fprintf(stderr, "For counting down, the start must not be less than the end.\n");
        return 1;
    }

    printf("Counting up:\n");
    print_sequence(up_start, up_end, 1);
    printf("Counting down:\n");
    print_sequence(down_start, down_end, -1);

    return 0;
}s