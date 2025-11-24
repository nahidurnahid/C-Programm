#include<stdio.h>

int main() {
    int initialNum, finalNum, r, sum, temp, i;

    printf("Initial value: ");
    scanf("%d", &initialNum);

    printf("Final value: ");
    scanf("%d", &finalNum);

    for(i = initialNum; i <= finalNum; i++) {
        temp = i;
        sum = 0;

        while(temp != 0) {
            r = temp % 10;
            sum += r * r * r;
            temp = temp / 10;
        }

        if(sum == i) {
            printf("%d is an Armstrong number\n", i);
        }
    }

    return 0;
}


