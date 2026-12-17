//Increement and Decreement of Pointers
#include<stdio.h>
int main()
{
    int a[7] = {1,2,3,4,5,6,7};
    int *ptr;

    ptr = a;

    printf("%d\n",*++ptr);
    printf("%d\n",*ptr++);
    printf("%d\n",*ptr);
    printf("%d\n",*ptr--);
}
