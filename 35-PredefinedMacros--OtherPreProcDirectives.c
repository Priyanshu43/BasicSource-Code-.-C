#include <stdio.h>
#include <stdlib.h>
int main()
{
    printf("File name is %s\n",__FILE__);
    printf("Today's Date is %s\n",__DATE__);
    printf("Time is %s\n",__TIME__);
    printf("ANSI:%d\n",__STDC__);
    printf("The line number is %d\n",__LINE__);
    return 0;
}