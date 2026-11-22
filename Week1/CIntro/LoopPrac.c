#include <stdio.h>

int main(void)
{

    int i = 5;
    while (i >= 0)
    {
        /* code */
        printf("Decrement %i", i);
        i--;
        printf("\n");
    }


    for(int j=0;j<100;j+=2){
        printf("Odd Number : %i\n",j);
        
    }
}

