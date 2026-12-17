//Tricky Questions
#include<stdio.h>
void main()
{
    int a[] = {12,16,84,59,92,66,72};
    int *ptr;
    int *q;
    ptr =a;
    
    printf("%d\n",*ptr);
    printf("%d \n",(*ptr)++);
    //printf("%d \n",*++ptr);
    printf("%d \n",*ptr++);
    
    q=ptr+3;
    printf("%d\n",&q-3);
    printf("%d\n",*--ptr+5);
    printf("%d\n",*ptr+*q);

    q=q+3;//Moves 3 [positions foward]
    printf("%d\n",*q);

}