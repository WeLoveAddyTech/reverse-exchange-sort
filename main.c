
#include <stdio.h>

// Reverse Exchange Sort (RES)
// A right-to-left variant of Exchange Sort.

void reverse_exchange_sort(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int k = n - i - 1;

        for (int j = 0; j < k; j++)
        {
            if (A[k] < A[j])
            {
                int temp = A[k];
                A[k] = A[j];
                A[j] = temp;
            }
        }
    }
}

void print_array(int A[], int n)
{
    printf("[ ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }

    printf("]\n");
}

int main(void)
{
    int A[] = {5, 2, 8, 1, 4};
    int n = sizeof(A) / sizeof(A[0]);

    printf("Original array: ");
    print_array(A, n);

    reverse_exchange_sort(A, n);

    printf("Sorted array:   ");
    print_array(A, n);

    return 0;
}
