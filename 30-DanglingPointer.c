//case 1:- Deallocation of a memory block//
//#include <stdio.h>
//#include <stdlib.h>
//int main()
//{
//    int *ptr = (int*)malloc(7*sizeof(int));
//    ptr[0] = 30;
//    ptr[1] = 32;
//    ptr[2] = 31;
//    ptr[3] = 35;
//    free(ptr);/*ptr is now dangling pointer*/
//    return 0;
//}



//case 2:- Returning local variable in function call
//#include <stdio.h>
//#include <stdlib.h>
//int *functionDangling()
//{
//    int a, b, sum;
//    a = 34;
//    b = 72;
//    sum = a + b;
//    return &sum;
//}
//    int main()
//{
//    int* dangPtr = functionDangling();
//   /*ptr is now dangling pointer*/
//    return 0;
//}



//case 3:- Variable going out of the scope
#include <stdio.h>
#include <stdlib.h>
int *functionDangling()
{
    int a, b, sum;
    a = 10;
    b = 20;
    sum = a + b;
    return &sum;
}
int main2()
{
    int *dangPtr3;
    {
        int a = 12;
        dangPtr3 = &a;
        /*Here variable goes out of the scope, now dangptr3 is a dangling pointer*/
    }
    return 0;
}