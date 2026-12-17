#include<stdio.h>
#include<stdlib.h>

int main(){

    char *a="Rahim";
    char *b="Rahim";

    printf("Hello,World\n");

    char *m=malloc(10);

    if (m == NULL) {
        return 1;
    }

    printf("Allocated : %p\n",*m);


    printf("%p\n",*a);
    printf("%p\n",*b);

       printf("%p\n",a);
    printf("%p\n",b);

    if(a==b){
        printf("Same\n");
    }

    free(m);

    int *p =malloc(sizeof(int));

    *p=50;

    printf("%d\n",*p);

    printf("%p\n",p);

    free(p);

    return 0;
}