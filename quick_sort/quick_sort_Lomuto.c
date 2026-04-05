#include <stdio.h>

int partitioning(int*, int, int);
void quick_sort_Lomuto(int*, int, int);

int main()
{
    int arr[50] = {67,31,46,73,88,10,99,23,95,4,30,98,40,38,3,97,18,51,93,36,27,43,7,25,58,69,59,70,8,44,33,62,15,74,76,71,95,27,26,86,62,1,11,45,4,83,10,66,40,38};
    for(int i = 0; i < 50; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    printf("%d\n", partitioning(arr, 0, 49));

    for(int i = 0; i < 50; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    quick_sort_Lomuto(arr, 0, 49);

    for(int i = 0; i < 50; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}



int partitioning(int* arr, int first ,int last)
{
    int last_element = arr[last];
    int i = first - 1;
    int temp;
    for(int j = first; j < last; j++)
    {
        if(arr[j] < last_element)
        {
            ++i;
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    ++i;
    temp = arr[i];
    arr[i] = arr[last];
    arr[last] = temp;
    return i;
}

void quick_sort_Lomuto(int* arr, int first, int last)
{
    if(last <= first)
    {
        return;
    }
    int pivot = partitioning(arr, first, last);
    quick_sort_Lomuto(arr, first, pivot - 1);
    quick_sort_Lomuto(arr, pivot + 1, last);
}