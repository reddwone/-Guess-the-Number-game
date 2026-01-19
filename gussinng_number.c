#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int rendom, guess;
    int guess_number=0;
    srand(time(NULL));
    printf("Welcome to the Guessing Number Game \n");
    rendom = rand() % 100 + 1;
    do
    {
        printf("\nPleas Enter Your Number between(1-100) : ");
        scanf("%d",&guess);
        guess_number++;
        if (guess<rendom)
        {
            printf("Enter larger Number >\n");
        }
        else if (guess>rendom)
        {
             printf("Enter smaller Number <\n");
        }
        else{
            printf("\nCongratulations =!!!!= You have succesfully guess the Number\n");
            printf("Your Attemps : %d\n",guess_number);
        }
    } while(guess != rendom);
    printf("\nThank You for playing the Game\n");
    printf("Develop By : Redwone\n");
    return 0;
}