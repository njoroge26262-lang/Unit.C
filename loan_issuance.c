//C program for determining issue of bank loan
/*
Reg: CT100/G/26262/25
Description: Promt Users Age and Income
*/

#include<stdio.h>

int main()
{
int age;
float income;

printf("Enter age: ");
scanf("%d", &age);

printf("Enter Income: ");
scanf("%f", &income);

      if (age>=21 && income>=21000){
      printf("Congratulations!! \n You qualify for a loan!");}
      else { printf("Unfortunately!! We are unable to offer you a loan at this moment!");}
              
 return 0;
}