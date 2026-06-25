

// ADDING ELEMENT AT THE STARTING.
//  #include <stdio.h>
//  int main() {
//     int arr[6] = {2, 3, 4, 5, 6};
//      int n = 5;
//       int i;

//     for (i = n; i > 0; i--) {
//         arr[i] = arr[i - 1];
//     }

//     arr[0] = 1;
//     n++;

//     for (i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }

//   return 0;

// }

// ADDING ELEMT AT THE END.
#include <stdio.h>
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};

    int n = 5;
    int i;

    for (i = 0; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[6] = 6;
    n++;

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

// ADDING ELEMNT AT RANDOM PLACES BY TAKING THE POSITION AND NO, FROM THE USER.
//  #include <stdio.h>

// int main() {
//     int arr[100], n, pos, num, i;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     printf("Enter array elements:\n");
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter position to insert element: ");
//     scanf("%d", &pos);

//     printf("Enter number to insert: ");
//     scanf("%d", &num);

//     if (pos < 1 || pos > n + 1) {
//         printf("Invalid position");
//     } else {
//         for (i = n; i >= pos; i--) {
//             arr[i] = arr[i - 1];
//         }

//         arr[pos - 1] = num;
//         n++;

//         printf("Array after insertion:\n");
//         for (i = 0; i < n; i++) {
//             printf("%d ", arr[i]);
//         }
//     }

//     return 0;
// }
