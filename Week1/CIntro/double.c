// #include <cs50.h>
#include <stdio.h>

void doubleGame();

int main()
{

    doubleGame();

    return 0;
}

void doubleGame()
{
    int n = 1;

    while (true)
    {

        printf("You have %i taka.\nKeep it or give it to next person.\nFor Keeping type k  > "
               "Enter.\nIf not, type any other character",n);

        char c = get_char("Type decision:   ");

        if (c == 'k')
        {

            printf("You have gained %i taka\n", n);
            break;
        }
        else
        {
            printf("You are generous Person.\nGoodbye\n");
            printf("Hello\n");
            n *= 2;
        }
    }
}
