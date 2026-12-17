#include<stdio.h>
#include<stdlib.h>

int main(){

    int n;
    printf("n: ");
    scanf("%i",&n);

    printf("n-->%i\n",n);

    char *s=malloc(n);

    printf("s: ");

    scanf("%s",s);
    printf("s: %s\n",s);

    return 0;
}