#include <stdio.h>

void reverseAndSum(int a[], int n)
{
    int i, sum = 0;

    printf("\nReverse Array:\n");

    for(i = n - 1; i >= 0; i--)
    {
        printf("%d ", a[i]);
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    printf("\nSum = %d", sum);
}

int main()
{
    int a[100], n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter %d element: ", i + 1);
        scanf("%d", &a[i]);
    }

    reverseAndSum(a, n);

    return 0;
}