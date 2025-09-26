#include <stdio.h>

int main() {
    int number;
    int sum = 0;

    printf("Enter positive numbers to add (enter 0 or negative to stop):\n");

    while (1) {
        printf("Input a number: ");
        scanf("%d", &number);

        if (number <= 0) {
            break;
        }

        sum += number;
    }

    printf("Total sum: %d\n", sum);

    return 0;
}
