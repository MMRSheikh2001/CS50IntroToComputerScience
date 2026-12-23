#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    /* data */

    int number;
    struct node * next;

} node;


int main(){


node * list=NULL;

for(int i=0;i<3;i++){


    node * n= malloc(sizeof(node));

    if(n==NULL){

        return 1;
    }

    printf("Number : ");
    scanf("%i",&n->number);
    n->next=NULL;


    n->next=list;

    list=n;

}


//print numbers

node * ptr=list;

while (ptr!=NULL)
{
    /* code */


    printf("%i\n",ptr->number);

    ptr=ptr->next;
}


for(node * pontr=list;pontr!=NULL;pontr=pontr->next){
    printf("%i\n",pontr->number);

}

    return 0;
}