#include<stdio.h>

int main(){


    printf("Enter Your Age : ");

    int age;

    scanf("%d",&age);

    printf("\nYou are %d years old\n",age);


    char name[20];

    printf("Name : ");

    scanf("%s",name);

    printf("Your Name is %s\n",name);

    printf("Address: ");

    char address[20];

    fgets(address,20,stdin);


    printf("Your Address is %s\n",address);

    return 0;
}