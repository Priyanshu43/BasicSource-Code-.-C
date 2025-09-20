#include <stdio.h>
int main()
{
    FILE *ptr = NULL;
    ptr = fopen("myfile.txt","r");
    
    
    char c = fgetc(ptr);
    printf("The character I read was %c\n",c);
    c = fgetc(ptr);
    printf("The character I read was %c\n",c);
    

    //char str [4];
    //fgets(str,3,ptr);
    //printf("The string is %s\n",str);

    //fputc('T',ptr);
    //fputs("his is Priyanshu",ptr);
    
    
    fclose(ptr);
    return 0;
}