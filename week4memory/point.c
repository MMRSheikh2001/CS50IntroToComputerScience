#include<stdio.h>
#include<stdlib.h>

int main(){

    int *a;
    int *b;

    a=malloc(sizeof(int));

    *a=50;

    printf("%p\n",*a);

    b=a;

    *b=20;

    printf("%p\n",*b);

}