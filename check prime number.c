#include<stdio.h>
#include<math.h>

int main() {
    int number, count = 0, totalPrimeNumbers = 0, sumOfPrimeNumbers = 0;


    scanf("%d", &number);
    count = 0;


    for(int i = 2; i * i <= number; i++) {
        if(number % i == 0) {
            count++;
            break;
        }
    }

    if(count == 0 && number > 1) {
        printf("%d is a prime number\n", number);
    } else {
        printf("%d is not a prime number\n", number);
    }

    for(number = 1; number < 10; number++) {
        count = 0;
        for(int i = 2; i * i <= number; i++) {
            if(number % i == 0) {
                count++;
                break;
            }
        }


        if(count == 0 && number > 1) {
            printf("%d ", number);
            totalPrimeNumbers++;
            sumOfPrimeNumbers += number;
        }
    }

    printf("\nTotal prime numbers: %d\n", totalPrimeNumbers);
    printf("Sum of prime numbers: %d\n", sumOfPrimeNumbers);

    return 0;
}
