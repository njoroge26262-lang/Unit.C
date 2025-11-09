/*
Description: The program allows the user to withdraw untill balance becomes zero or negative
Registration no: CT100/G/26262/25
*/
#include <stdio.h>
int main(){
    float balance, withdraw;
    
    printf("Enter initial balance: ");
    scanf("%f", &balance);
    
    while (balance>0){
        printf("Enter amount to withdraw: ");
        scanf("%f", &withdraw);
        
        balance= balance - withdraw;
        
        printf("Current balance: %2.f\n", balance);
        
        if (balance<0){
            printf("Insufficient balance!\n");}
    }
    return 0;
}        
        
        