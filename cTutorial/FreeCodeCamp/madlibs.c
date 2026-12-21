#include<stdio.h>

int main(){


    double age;

    char name[20];
    
    char address[30];

    printf("Name: ");
    scanf("%s",&name);

    printf("Age: ");
    scanf("%lf",&age);

    printf("Address : ");
    scanf("%s",&address);

    printf("You are %s\n",name);
    printf("Your age is %lf\n",age);
    printf("You live at %s\n",address);




    return 0;
}