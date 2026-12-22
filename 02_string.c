#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[50], c[50];
    int i;

    printf("Enter two words: ");
    scanf("%49s %49s", a, b);

    printf("Length = %d\n", (int)strlen(a));

    strcpy(c, a);
    printf("Copy = %s\n", c);

    if (strcmp(a, b) == 0)
        printf("Both are equal\n");
    else
        printf("Not equal\n");

    printf("Reverse = ");
    for (i = strlen(c) - 1; i >= 0; i--)
        printf("%c", c[i]);

    strcat(a, b);
    printf("\nJoined = %s\n", a);
    return 0;
}
