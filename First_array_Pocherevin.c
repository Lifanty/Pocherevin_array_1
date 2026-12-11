#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double func_max_sum(double*arr, int len);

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

int main(void)
{
    int len = 0;
    int capacity = 2;
    double current;

    FILE*f = fopen ("input.txt", "r");

    if (f == NULL)
    {
        printf ("File openning error\n");
        return -1;
    }

    double *arr = malloc (capacity * sizeof(double));

    if (arr == NULL)
    {
        printf ("Memory error\n");
        fclose(f);
        return -2;
    }

    while (fscanf(f, "%lf", &current) == 1)
    {
        if (len == capacity)
        {
            capacity *= 2;

            double *temp = realloc (arr, capacity *sizeof(double));

            if (temp == NULL)
            {
                printf ("Memory error");
                free(arr);
                fclose(f);
                return -3;
            }

            arr = temp;
        }

        arr[len] = current;
        len ++;
    }

    printf ("length: %d\narray elements: ", len);
    for (int i = 0; i < len; i++) printf ("%.1lf ", arr[i]);

    printf ("maximum sum: %lf", func_max_sum(arr,len));

    free(arr);
    fclose(f);
    return 0;
}