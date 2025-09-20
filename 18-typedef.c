#include <stdio.h>
typedef struct student
{
    int id;
    int marks;
    char name [40];
}std;
int main()
{
    std s1,s2;
    s1.id = 56;
    s2.id = 58;
    printf("Value of s1's id is %d\n",s1.id);
    printf("Value of s2's id is %d\n",s2.id);
    return 0;
}

