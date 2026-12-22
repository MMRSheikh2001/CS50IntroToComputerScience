#include<stdio.h>


int main(){

    char line[255];

    FILE * fPointer=fopen("emp.txt","r");


    fgets(line,255,fPointer);


    printf("%s",line);

    fclose(fPointer);


    return 0;
}