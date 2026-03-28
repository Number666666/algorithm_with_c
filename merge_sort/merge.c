void merge(int* arr, int start_first, int start_second, int full_size)
{
        int temp_arr[full_size] = {};
        int i = 0;
		int sf = start_first;
        int ss = start_second;
        while(i != full_size)
        {
            if(start_first == ss)
            {
                for(int j = start_second; j < (sf + full_size); j++)
                {
                    temp_arr[i] = arr[j];
                    ++i;
                }
                
                break;
            }

            if(start_second == full_size)
            {
                 for(int j = start_first; j < ss; j++)
                {
                    temp_arr[i] = arr[j];
                    ++i;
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