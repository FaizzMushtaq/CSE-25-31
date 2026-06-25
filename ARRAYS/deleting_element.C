// DELETING FROM THE BEGIINING.
#include <stdio.h>

 int main() {
    int arr[10] = {1, 2, 3, 4, 5};
    int n = 5;
    int i;

    for (i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1]; 
    }

    n--;

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

//DELETING FROM THE END.
// #include <stdio.h>

//  int main() {
//     int arr[10] = {1, 2, 3, 4, 5};
//     int n = 5;
//     int i;

//     for (i = n; i < n - 1; i--) {
//         arr[i+1] = arr[i ]; 
//     }

//     n--;

//     for (i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }