#include <stdio.h>
void swap(int * x, int * y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    return 0;
}
int main()
{
    int a = 30, b = 100;
    printf("%d and %d\n",a,b);
    swap (&a,&b);
    printf("%d and %d\n",a,b);
    return 0;
}