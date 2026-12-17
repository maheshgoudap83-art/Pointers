//Pointer to Poiner (Double Pointer)
#include<stdio.h>
void main()
{
    int a=18;
    int *p = &a;
    int **q = &p;
    printf("%a=%d\n",a);
    printf("%a=%d\n",*p);
    printf("%a=%d\n",*(*q));
}