#include<stdio.h>
#include<string.h>

struct Student
{
    /* data */

    char name[50];
    char major[50];
    int age;
    double gpa;



} ;


int main(){

    struct Student stu1;

    stu1.age=26;
stu1.gpa=3.23;

strcpy(stu1.name,"Mahbub");

strcpy(stu1.major,"Statistics");


printf("Name : %s\n",stu1.name);

    return 0;
}