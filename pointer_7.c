#include<stdio.h>
void main()
{
    char str[] = "Welcome to Jennys Lectures";
    char *ptr = str;
    
    printf("%c\n",*ptr);
    printf("%c\n",*(ptr++ + 1));
    printf("%c\n",*(ptr-- + 5)-1);
    printf("%c\n",*(++ptr + 10)-32+5);
    printf("%c %c %c \n",*ptr,*(ptr+1),*ptr--);
}