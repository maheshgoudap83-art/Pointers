//Substraction of the pointer.
#include<stdio.h>
void main()
{
    int a[5]={1,2,3,4,5};
    int *ptr =a;
    int *q = &a[2];

    printf("q-p = %d\n",q-ptr); //Substraction od pointer
    printf("p-q = %d\n",ptr - q);
    printf("value = %d\n",*q);

    q=q-2;

    printf("q-p = %d\n",q-ptr);
    printf("value = %d\n",*q);
}