#include<stdio.h>

int main(){

    char *a="Mahbub";
    char *b="Sabbir";

    char *c="cd";
    char *d="cd";


    printf("%s\n",a);

    printf("%p\n",*c);
    printf("%p\n",*d);

    if(c==d){
        printf("Same word\n");
    }
    if(*c==*d){
        printf("Same location\n");
    }

    return 0;
}