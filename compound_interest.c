//C program for calculating compound interest
/*
Reg: CT100/G/26262/25
Description: Prompt user for Principal amount, time, and rate interest
*/
#include <stdio.h>
#include <math.h>      // for power raising^
int main()
{
int A , p , r;
double n , t;

 	printf("Enter Principal Amount: ");
 	scanf("%d", &p);
 	printf("Enter number of compounding a year: ");
 	scanf("%1f", &n);
 	printf("Enter Total number of years: ");
 	scanf("%1f", &t);
 	printf("Enter Interest rate: ");
 	scanf("%d", &r);
 	
 	 	A = p * pow((1+r/n),n*t);
 	 	
 	 printf("Compound interest = %d\n" , A);
 	 
 	  	return 0; 	
}