#include <stdio.h>
#include <math.h>

int is_in(float x, float y)
{
    float b = 1.00000095, c =1.00000095;
    if(x == b && y == c)
        printf("true");
    else
        printf("false");
    
}

int main()
{
    float x, y;
    scanf("%f %f", &x, &y);
    int res = is_in(x, y);

    return 0;
}