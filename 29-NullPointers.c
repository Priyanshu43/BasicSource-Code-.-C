#include <stdio.h>
int main()
{
    int a = 100;
    int *ptr = NULL;
    if(ptr != NULL)
    {
        printf("The address of a is %d.\n",*ptr);
    }
    else
    {
        printf("The pointer is a null pointer and cannot be dereferenced.");
    }
    return 0;
}

/* if int *ptr = &a then output will be of int a*/