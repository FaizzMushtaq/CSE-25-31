#include <stdio.h>

void heapify(int a[], int n, int i)
{
    int big = i, l = 2 * i + 1, r = 2 * i + 2, t;
    if (l < n && a[l] > a[big])
        big = l;
    if (r < n && a[r] > a[big])
        big = r;
    if (big != i) {
        t = a[i];
        a[i] = a[big];
        a[big] = t;
        heapify(a, n, big);
    }
}

void heapSort(int a[], int n)
{
    int i, t;
    for (i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);
    for (i = n - 1; i > 0; i--) {
        t = a[0];
        a[0] = a[i];
        a[i] = t;
        heapify(a, i, 0);
    }
}

int main()
{
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    heapSort(a, n);

    printf("Sorted: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
