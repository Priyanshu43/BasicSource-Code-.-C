/*Print from File*/
#include <stdio.h>
int main()
{
    FILE *ptr = NULL;
    char string [34];
    ptr = fopen("myfile.txt","r");
    fscanf(ptr,"%s",string);
    printf("The control of this file has %s\n",string);
    return 0;
}



///*Write in file*/
//#include <stdio.h>
//int main()
//{
//    FILE *ptr = NULL;
//    char string [64] = "This content is produced by VSC";
//    ptr = fopen("myfile.txt","a");
//    fprintf(ptr,"%s",string);
//    return 0;
//}