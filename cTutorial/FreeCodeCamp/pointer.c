#include<stdio.h>


int main(){

    int age =30;

    double gpa=3.5;

    char grade='A';

    int * pAge=&age;

    double * pGpa=&gpa;

    char * pGrade=&grade;

    printf("%p\n%p\n%p\n",pAge,pGpa,pGrade);

    return 0;
}