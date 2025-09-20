#include <stdio.h>
struct student
{
    int id;
    int marks;
};
int main()
{
    struct student Priyanshu,Ravi,Shubham;
    Priyanshu.id = 1;
    Priyanshu.marks = 88;
    Ravi.id = 2;
    Ravi.marks = 92;
    Shubham.id = 3;
    Shubham.marks = 85;
    printf("Priyanshu's id is %d and he got %d marks\n",Priyanshu.id,Priyanshu.marks);
    printf("Ravi's id is %d and he got %d marks\n",Ravi.id,Ravi.marks);
    printf("Shubham's id is %d and he got %d marks\n",Shubham.id,Shubham.marks);
    return 0;
}