void merge(int* arr, int left_idx, int mid_idx, int right_idx)
{
    int length_of_arr = right_idx - left_idx + 1;
    int temp_arr[length_of_arr] = {};
    int i = 0;
    int li = left_idx;
    int mi = mid_idx;
    
        
        while(i != length_of_arr)
        {
            if(li == mid_idx)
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
                 for(int j = li; j < mid_idx; j++)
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