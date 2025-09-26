#include <stdio.h>
#include <stdlib.h>

int abs_max(int arr[], int len)
{
    int max = 0;
    for(int i = 0; i < len; i++)
        {
            if(abs(max) < abs(arr[i]))
            max = arr[i];
        }
    return max;
}

int abs_min(int arr[], int len)
{
    int min = 1000000;
    for(int i = 0; i < len; i++)
        {
            if(abs(min) > abs(arr[i]))
            min = arr[i];
        }
    return min;
}

int diff(int arr[], int len)
{
    int max = 0;
    for(int i = 0; i < len; i++)
        {
            if(abs(max) < abs(arr[i]))
            max = arr[i];
        }
    int min = 1000000;
    for(int i = 0; i < len; i++)
        {
            if(abs(min) > abs(arr[i]))
            min = arr[i];
        }    
    
    int res = max - min;
    return res;
}

int sum(int arr[], int len)
{
    
    int max = 0, k = 0, sum_el = 0;
    for(int i = 0; i < len; i++)
        {
            if(abs(max) < abs(arr[i]))
            {   
                max = arr[i];
                k = i;
            }
        }
    while(k < len)
        {
            sum_el += arr[k];
            k++;
        }
    
    return sum_el;
}

int main()
{    
    int num, test, len = -1;    
    int arr[100];
    
    for(int i = 0; i <= 100 && scanf("%d", &test) == 1; i++)
        {
            if(i == 0)
                num = test;
            else
                arr[i - 1] = test;
                len++;
        }
    
    switch (num)
    {
    case 0:
        printf("%d", abs_max(arr, len));
        break;
    case 1:
        printf("%d", abs_min(arr, len));
        break;
    case 2:
        printf("%d", diff(arr, len));
        break;
    case 3:
        printf("%d", sum(arr, len));
        break; 
    default:
        printf("Данные некорректны");
        break;    
    }

    return 0;
}