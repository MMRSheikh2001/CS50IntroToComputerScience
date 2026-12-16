#include<stdio.h>

int main(){

    int n=10;
    char a='a';

    char *p=&a;

    printf("%p\n",&n);
    printf("%p\n",p);

    printf("%c\n",*p);

    


    return 0;
}