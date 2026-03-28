/* Write a C program that generates a random number between 1 and 20
and asks the user to guess it. Use a while loop to give 
the user multiple chances until they guess the correct number.


STRATEGY:

- function srand(time)
- then user has to have multiple chances to play;
- 
**/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int targetNumber = rand() % 20 + 1; // generates a random number from 1 to 20. try without + 1 to see what happens
    
    
    int userGuess; // variable to store the user's guess
    int attempts  = 0; // variable to count the number of attempts (tentativas)
    
    printf("Guess the number between 1 and 20:\n");
    
    
    //Satrt a while loop to give the user multiple chances
    while(1)
    {
      printf("Input your guess: ");
      scanf("%d", &userGuess); // Read the user's guess
      
      attempts++; // increments the numbers of attempt
      
      //check if the guess is correct
          if(userGuess == targetNumber)
          {
            printf("Congratulations! You guessed the correct number in %d attempts.\n", attempts);
            break; // Exit the loop if the guess is correct 
          } 
          else
          {
            printf("Incorrect guess. Try again!\n");
          }
    }
    return 0; // Indicate success program execution
}