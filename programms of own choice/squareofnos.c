#include <stdio.h>

int main() {
    int n, i;
    long long square, sum = 0;

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1; 
    }

    printf("Series of square numbers:\n");
    for (i = 1; i <= n; i++) {
        square = (long long)i * i; 
        printf("%lld ", square);
        sum += square;
    }

    printf("\nSum of squares = %lld\n", sum);

    return 0;
}

