#include<stdio.h>
#include<stdlib.h>

int main(){

    int a=10;
    int b=20;

    printf("a->%i,b->%i\n",a,b);

    int temp=a;
    a=b;
    b=temp;

     printf("a->%i,b->%i\n",a,b);


    //  int *x=30;
    //  int *y=40;

    //  printf("x->%i, y->%i\n",x,y);

    //  int tmp=x;
    //  *x=*y;
    //  *y=tmp;

    //    printf("x->%i, y->%i\n",x,y);







    return 0;
}