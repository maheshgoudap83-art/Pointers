#include<stdio.h>
void main()
{
    int a[]={2,4,6,8,10};
    int *p,*q;
    p=a;
    printf("%d\n",*p);
    printf("%d %d %d %d\n",(*p)++,*p,*p++,*++p);

    p=q+3;
    
    printf("%d\n",*q-3);
    printf("%d\n",*--p+5);
    printf("%d\n",*p+*q);
}