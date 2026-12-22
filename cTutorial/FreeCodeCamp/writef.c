#include<stdio.h>

int main(){

    // r  w   a

    FILE * fPointer=fopen("emp.txt","a");

    for(int i=0;i<1000;i++){


        fprintf(fPointer,"Id : %i\n",i+1);
    }






    fclose(fPointer);
    return 0;
}