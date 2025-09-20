//#include <stdio.h>
//int main()
//{
    //printf("Hello World");
   // int i,age;
   // for (int i=0;i<10;i++)
   // {
   //     printf("%d\nEnter your age\n",i);
   //     scanf("%d",&age);
   // 
   // if(age>10)
    
    //break;
    
   // }
   // return 0;
//}3

#include <stdio.h>
int main()
{
    printf("Hello World");
    int i, age;
    for( int i=0;i<10;i++)
    {
        printf("%d\nEnter your age\n",i);
        scanf("%d",&age);
        if(age>10)
        {
            continue;
        }
        printf("We have not come across");
    }
    return 0;
}
