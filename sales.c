//the program stores daily transactions of a retail shop in a file
//calculates and displays the total sales for the day
//CT100/G/26262/25

#include<stdio.h>

int main(){
    int  sales, sum=0;
    
    //declaration of file pointer 
    FILE *fp;
    
    //creating file
    fp=fopen("/sdcard/programs/files/sales.txt","a+");
  //  fprintf(fp,"Sales transactions: ");
    
    //checking file existence
    if (fp==NULL){
        printf("file error!\n");}
        
            //user input
       printf("enter sales transactions: ");
       scanf("%d", &sales);
        
        //writing to file 
        fprintf(fp,"%d\n",sales);
        
        //closing file for reading
        fclose(fp);
        
        //reading file
        fp=fopen("/sdcard/programs/files/sales.txt","r");
        while (fscanf(fp,"%d",&sales)==1){
            sum+=sales;
        }
              
        //closing file 
        fclose(fp);
        
        //print Total sales for the day
       printf("total sales for the day: %d\n", sum);
        
    return 0;
}