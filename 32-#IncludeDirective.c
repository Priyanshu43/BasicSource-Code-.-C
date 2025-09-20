#include <stdio.h>
#include "30-DanglingPointer.c"
int main()
{
    int var = 0;
    int *ptr = functionDangling();
    printf("This is me %d\n",var);
    return 0;
}