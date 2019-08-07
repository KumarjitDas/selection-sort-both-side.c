#include <stdio.h>

void
SelectionSort(int *array, int length)
{
    if (length == 1) { return; }
    if (length == 2)
    {
        if (array[0] > array[1])
        {
            int temp = array[0];
            array[0] = array[1];
            array[1] = temp;
        }
        return;
    }
    for (int i = 0; i < (length - 2); ++i)
    {
        int min_idx = i, end_idx = length - i - 1;
        int max_idx = end_idx;

        for (int j = i + 1; j < end_idx; ++j)
        {
            if (array[j] < array[min_idx]) { min_idx = j; }
            if (array[j] > array[max_idx]) { max_idx = j; }
        }
        if (min_idx != i)
        {
            int temp       = array[i];
            array[i]       = array[min_idx];
            array[min_idx] = temp;
        }
        if (max_idx != end_idx)
        {
            int temp       = array[end_idx];
            array[end_idx] = array[max_idx];
            array[max_idx] = temp;
        }
    }
}

void
ArrayPrint(int *array, int length)
{
    for (int i = 0; i < length; ++i)
    {
        printf("%d", array[i]);
        if (i < (length - 1)) { printf(", "); }
    }
    printf("\n");
}

int
main()
{
    int array[5];
    int length = sizeof(array) / sizeof(*array);

    printf("Enter %d elements:\n", length);

    for (int i = 0; i < length; ++i)
    {
        printf("%d: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("Before sorting: ");
    ArrayPrint(array, length);

    SelectionSort(array, length);
    printf("After sorting: ");
    ArrayPrint(array, length);

    return 0;
}
