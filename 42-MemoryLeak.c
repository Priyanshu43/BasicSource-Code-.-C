#include <stdio.h>
#include <Stdlib.h>
int main()
{
    int a, i = 0;
    int *i2;
    while (i<45545)
    {
        printf("Welcome to VSC\n");
        i2 = malloc (34444 *sizeof (int));
        if(i%100 == 0)
        {
            getchar();
        }
        i++;
        free(i2);  //Without this we will encountered a situtation of memory leak.
    }
    return 0;
}