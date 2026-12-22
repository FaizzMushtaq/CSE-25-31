#include <stdio.h>

int main()
{
    int a[50], n, i, pos, x;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position and value to insert: ");
    scanf("%d %d", &pos, &x);
    for (i = n; i >= pos; i--)
        a[i] = a[i - 1];
    a[pos - 1] = x;
    n++;

    printf("Enter position to delete: ");
    scanf("%d", &pos);
    for (i = pos - 1; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;

    printf("Final array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
