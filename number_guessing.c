/*
Description: The program generates a random no range 1 to 20 and repeatedly prompgs the player to enter a guess untill the correct guess is enterd and the no of attempts is displayed
Registration no: CT100/G/26262/25
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int secret, guess, attempt=0;
    
    srand(time(0)); //gives a different random no each time
    secret = rand() %20+1;
    
    while (1){ 
    printf("Enter a guess (1-20): ");
    scanf("%d", &guess);
    
    attempt++;
    
    if(guess>secret){printf("Too high!\n");}
    else if (guess<secret){printf("Too low!\n");}
    else {printf("Congratulations!,You guessed in %d attempts\n", attempt);
    
    break;}
}  
return 0;
}
    
   
    