//C program for calculating Simple interest
/*
Reg: CT100/G/26262/25
Description: Prompt user to enter Principal amount, rate and time
*/
#include <stdio.h>
int main()
{
    int principal , rate , time , interest ;
    
    printf("Enter Principal Amount: ");
    scanf("%d", &principal);
    printf("Enter Time: ");
    scanf("%d", &time);
    printf("Enter Rate values: ");
    scanf("%d", &rate);
    
    interest = (principal * rate * time) / 100;
    printf("simple interest = %d\n", interest);
    
    return 0;
}
    