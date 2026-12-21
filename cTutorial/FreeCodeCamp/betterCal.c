#include<stdio.h>

int main(){

    double num1;
    double num2;

    char op;

    printf("Number 1: ");

    scanf("%lf",&num1);

    printf("Number 2 : ");
    scanf("%lf",&num2);

    printf("Enter Opearation. + - x / \n");

    scanf(" %c",&op);

    double result;

    if(op=='+'){

        result=num1+num2;

        printf("Result : %lf\n",result);

    }else 
    if(op=='-'){
        result=num1-num2;
         printf("Result : %lf\n",result);

    } else 
    if(op=='x'){
result=num1*num2;
 printf("Result : %lf\n",result);
    } else 
    if(op=='/'){
result=num1/num2;
 printf("Result : %lf\n",result);
    } else{
 printf("Result : Invalid\n");
    }


    return 0;
}