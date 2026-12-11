#include "func_max_sum.h"

double func_max_sum(double*arr, int len)
{
    double current_sum = arr[0];
    double max_sum = arr[0];
    
    for (int i = 1; i < len; i++)
    {
        if (current_sum < 0) current_sum = arr[i];

        else current_sum += arr[i];

        if (current_sum > max_sum) max_sum = current_sum;
    }

    return max_sum;
}