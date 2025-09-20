#include <stdio.h>
void starpattern(int rows)
{
    for( int i=0;i<rows;i++)
    {
        for( int r=0;r<=i;r++)
        {
            printf("*");
        }
        printf("\n");
    }
}
int main()
{
    int rows;
    printf("How many rows you want for starpatterns\n");
    scanf("%d",&rows);
    starpattern(rows);
    return 0;
}