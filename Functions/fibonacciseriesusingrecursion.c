// #include <stdio.h>


// int fibonacci(int n) {
    
//     if (n == 0) {
//         return 0;
//     }
//     if (n == 1) {
//         return 1;
//     }
    
//     return fibonacci(n - 1) + fibonacci(n - 2);
// }

// int main() {
//     int n;
//     printf("Enter the term number (n): ");
//     scanf("%d", &n);

//     if (n < 0) {
//         printf("Fibonacci is not valid for negative numbers.\n");
//     } 
//     else {
      
//         printf("The Fibonacci value at term %d is %d\n", n, fibonacci(n));
//     }

//     return 0;


#include <stdio.h>

int main() {
    char str[100];
    int length = 0;

    printf("Enter a string:");
    scanf("%[^s/n]",str);
    return 0;}