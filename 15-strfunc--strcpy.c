#include <stdio.h>
#include <string.h>
int main()
{
    char S1[] = "Priyanshu ";
    char S2[] = "Rana";
    char S3[30];
    strcpy(S3,strcat(S1,S2));
    puts(S3);
}
