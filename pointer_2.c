//Addition to Pointer.
#include<stdio.h>
int main()
{
    int a[5]={1,2,3,4,5};
    int *ptr = &a[1];
    
    printf("value -- %d\n",*ptr);
    ptr=ptr+2;
    printf("Value -- %d\n",*ptr);
}