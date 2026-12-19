#include<stdio.h>
#include<stdbool.h>

int main(){

    int age=26;

    char name[]="Mahbub";

    bool adult=true;

    printf("I am %s\n",name);
    printf("I am %d years old\n",age);
    printf("I am an Adult.It's %s",adult? "True":"False");


    return 0;
}