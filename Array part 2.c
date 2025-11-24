#include<stdio.h>

int main() {
    int numbers[] = {10, 20, 30, 40};

    int lengthOfArray = sizeof(numbers) / sizeof(numbers[0]);

    if (lengthOfArray < 2) {
        printf("Array should have at least 2 elements.\n");
        return 0;
    }


    int first = numbers[lengthOfArray - 1];
    int second = numbers[lengthOfArray - 2];

    printf("First largest: %d\n", first);
    printf("Second largest: %d\n", second);

    for (int index = 0; index < lengthOfArray; index++) {
        printf("%d ", numbers[index]);
    }

    return 0;
}
