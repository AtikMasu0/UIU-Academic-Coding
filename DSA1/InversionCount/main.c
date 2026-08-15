#include <stdio.h>
#include <stdlib.h>

int inversion_count(int a[], int n)
{
    int ic = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j]) {
                ic++;
            }
        }
    }
    return ic;
}

int main()
{
    int a[] = { 1, 9, 6, 4, 5 };
    int N = sizeof(a)/sizeof(a[0]);

    printf("inversion count is %d", inversion_count(a, N));

    return 0;
}
