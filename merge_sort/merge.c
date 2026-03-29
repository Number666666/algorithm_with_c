#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int* temp_arr;
void merge_sort(int*, int, int);
void merge(int*, int, int, int);

void merge_sort_outer(int*arr, int size)
{
    temp_arr = malloc(sizeof(int)*size);

    merge_sort(arr, 0, size-1);

    free(temp_arr);
}

void merge_sort(int* arr, int left, int right)
{
    int mid;

  if(left<right)
  {
    mid = (left+right)/2;
    merge_sort(arr, left, mid);
    merge_sort(arr, mid+1, right);
    merge(arr, left, mid, right);
  }
}

void merge(int* arr, int left_idx, int mid_idx, int right_idx)
{
    int length_of_arr = right_idx - left_idx + 1;

    int i = 0;
    int li = left_idx;
    int mi = mid_idx + 1;
    
        
        while(i < length_of_arr)
        {
            if(li == mid_idx + 1)
            {
                for(int j = mi; j <= right_idx; j++)
                {
                    temp_arr[i] = arr[j];
                    ++i;
                }
                
                break;
            }

            if(mi == right_idx + 1)
            {
                 for(int j = li; j <= mid_idx; j++)
                {
                    temp_arr[i] = arr[j];
                    ++i;
                }
                
                break;
            }

            if(arr[li] <= arr[mi])
            {
                temp_arr[i] = arr[li];
                ++li;
            }
            else
            {
                temp_arr[i] = arr[mi];
                ++mi;
            }
            ++i;
        }
        
        for(int k = 0; k < length_of_arr ;k++)
        {
            arr[left_idx + k] = temp_arr[k];
        }
}


int main()
{

	srand(time(NULL));
	int ab[50] = {67,31,46,73,88,10,99,23,95,4,30,98,40,38,3,97,18,51,93,36,27,43,7,25,58,69,59,70,8,44,33,62,15,74,76,71,95,27,26,86,62,1,11,45,4,83,10,66,40,38};

	for(int i = 0; i < 50; i++)
	{
		printf("%d ", ab[i]);
	}
	printf("\n");

	merge_sort_outer(ab, sizeof(ab)/sizeof(ab[0]));
	for(int i = 0; i < 50; i++)
	{
		printf("%d ", ab[i]);
	}
	
	
	return 0;
}