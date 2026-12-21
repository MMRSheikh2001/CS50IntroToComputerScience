#include<stdio.h>

int main(){

    char grade;

    printf("Grade : ");

    scanf(" %c",&grade);

    switch(grade){

        case 'A':
            printf("70\n");
            break;
        case 'B':
            printf("50\n");
            break;
        case 'C':
            printf("40\n");      
            break;
        default:
            printf("Invalid\n");      


    }


    return 0;
}