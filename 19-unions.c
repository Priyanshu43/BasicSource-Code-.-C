#include <stdio.h>
#include <string.h>
union student
{
    int id;
    int marks;
    char name [34];
};
int main()
{
    union student s1;
    s1.marks = 45;
    s1.id = 1;
    strcpy(s1.name,"Priyanshu");

    
    printf("The id is %d\n",s1.id);
    printf("The marks is %d\n",s1.marks);
    printf("The name is %s\n",s1.name);
}

/*The union will see there are 3 members(marks,id and name), 
among 3 members which size is highest the union will allocate to it and share among 3 members*/