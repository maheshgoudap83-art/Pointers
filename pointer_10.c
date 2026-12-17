//Void Pointer
#include<stdio.h>
void main()
{
    void *vp;
    int a = 5;
    float b = 3.1425;
    char ch ='e';
    vp = &a;
    printf("a=%d\n",*(int*)vp);
    vp = &b;
    printf("b=%f\n",*(float*)vp);

}