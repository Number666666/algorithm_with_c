void merge(int* arr, int start_first, int start_second, int full_size)
{
        int temp_arr[full_size] = {};
        int i = 0;
        int s = start_second;
        while(i != full_size)
        {
            if(start_first == s)
            {
                for(int j = start_second; j < full_size; j++)
                {
                    temp_arr[j] = arr[j];
                }
                
                break;
            }

            if(start_second == full_size)
            {
                 for(int j = start_first; j < s; j++)
                {
                    temp_arr[j] = arr[j];
                }
                
                break;
            }

            if(arr[start_first] <= arr[start_second])
            {
                temp_arr[i] = arr[start_first];
                ++start_first;
            }
            else
            {
                temp_arr[i] = arr[start_second];
                ++start_second;
            }
            ++i;
        }
        
        for(int k = 0; k < full_size ;k++)
        {
            arr[k] = temp_arr[k];
        }
}
