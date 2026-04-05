#include <stdio.h>

int partitioning_Lomuto(int*, int, int);
int partitioning_Hoare(int*, int, int);
void quick_sort(int*, int, int);

int main()
{
    int arr[50] = {67,31,46,73,88,10,99,23,95,4,30,98,40,38,3,97,18,51,93,36,27,43,7,25,58,69,59,70,8,44,33,62,15,74,76,71,95,27,26,86,62,1,11,45,4,83,10,66,40,38};
    for(int i = 0; i < 50; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    printf("%d\n", partitioning_Lomuto(arr, 0, 49));

    for(int i = 0; i < 50; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    quick_sort(arr, 0, 49);

    for(int i = 0; i < 50; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}



int partitioning_Lomuto(int* arr, int first ,int last)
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

int partitioning_Hoare(int* arr, int first, int last)
{
    int last_element = arr[last];
    int right_index = last - 1;
    int left_index = first;
    int temp;

    while(1)
    {
        while(arr[left_index] < last_element)
        {
            left_index++;
        }
        while(last_element <= arr[right_index])
        {
            right_index--;
        }
        if(right_index <= left_index)
        {
            break;
        }
        temp = arr[left_index];
        arr[left_index] = arr[right_index];
        arr[right_index] = temp;
    }

    temp = arr[left_index];
    arr[left_index] = arr[last];
    arr[last] = temp;

    return left_index;
}

void quick_sort(int* arr, int first, int last)
{
    if(last <= first)
    {
        return;
    }
    int pivot = partitioning_Hoare(arr, first, last);
    quick_sort(arr, first, pivot - 1);
    quick_sort(arr, pivot + 1, last);
}