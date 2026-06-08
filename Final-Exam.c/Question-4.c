#include <stdio.h>

int main()
{
    int a[100], n, i;
    int *ptr;

    printf("Enter size of array: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter %d element: ", i + 1);
        scanf("%d", &a[i]);
    }

    ptr = a;

    printf("\nCube of elements:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", (*ptr) * (*ptr) * (*ptr));
        ptr++;
    }

    return 0;
}