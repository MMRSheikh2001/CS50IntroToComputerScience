#include<stdio.h>
#include<string.h>


typedef struct {
    string name;
    string number;
} person;

int main(){

    person people[3];

    people[0].name="Mahbub";
    people[0].number="9217";


    printf("Hello,World\n");
    return 0;
}