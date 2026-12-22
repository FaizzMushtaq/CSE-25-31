#include <stdio.h>

void quickSort(int a[], int low, int high)
{
    int pivot, i, j, t;
    if (low >= high)
        return;
    pivot = a[high];
    i = low;
    for (j = low; j < high; j++)
        if (a[j] < pivot) {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
        }
    t = a[i];
    a[i] = a[high];
    a[high] = t;
    quickSort(a, low, i - 1);
    quickSort(a, i + 1, high);
}

int main()
{
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    quickSort(a, 0, n - 1);

    printf("Sorted: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
