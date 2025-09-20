#include <stdio.h>
int main()
{
    int a = 345;
    float b = 10.5;
    void *ptr;
    ptr = &b;
    printf("The value of b is %f\n",((float*)ptr));
    return 0;
}
