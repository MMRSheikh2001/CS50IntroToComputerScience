#include<stdio.h>

int main(){

    FILE *file=fopen("phonebook.csv","a");

    if(file==NULL){
        return 1;
    }

    char *name="Mahbub";
    char *number="01715230943";

    fprintf(file,"%s-->%s",name,number);

    fclose(file);

    return 0;
}