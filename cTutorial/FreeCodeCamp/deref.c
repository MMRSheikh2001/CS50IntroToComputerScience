#include<stdio.h>

int main(){

    int age=70;

    int * pAge=&age;

    printf("%p\n",pAge);

    printf("%d\n",*pAge);

    printf("%d\n",*&age);

    return 0;
}