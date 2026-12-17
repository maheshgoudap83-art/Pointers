// Void Pointers

#include<stdio.h>
#include<string.h>

int main() {
    char str1[50],str2[50];
    scanf("%s %s",str1,str2);
    printf("%d\n",strcmp(str1,str2));
    return 0;
}