#include <stdio.h>

void mergeSort(int a[], int low, int high)
{
    int b[50], mid, i, j, k;
    if (low >= high)
        return;
    mid = (low + high) / 2;
    mergeSort(a, low, mid);
    mergeSort(a, mid + 1, high);

    i = low;
    j = mid + 1;
    for (k = low; k <= high; k++) {
        if (j > high || (i <= mid && a[i] <= a[j]))
            b[k] = a[i++];
        else
            b[k] = a[j++];
    }
    for (k = low; k <= high; k++)
        a[k] = b[k];
}

int main()
{
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    mergeSort(a, 0, n - 1);

    printf("Sorted: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
