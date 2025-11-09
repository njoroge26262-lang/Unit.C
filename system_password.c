/*
Description: The program keeps prompting the user to enter password untill the correct password 1234 is enterd    
Registration no: CT100/G/26262/25
*/
#include <stdio.h>

int main(){
      char password[5];
      char correctpass[5] = "1234";
      int match, i;
      
      do{
          printf("Enter password: ");
          scanf("%s", password);
          
          match=1;
          for(i=0; correctpass[i] !='\0' ||password[i] !='\0'; i++){
              if (correctpass[i] != password[i]){
              
          match=0;
          break;
          }
          }
      
          if(!match){printf("Access denied, Try again!\n");}
     }while(!match);
              printf ("Acces granted!\n");

return 0;
}
      