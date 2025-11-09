//The program allows entry for book titles and stores them
// in a file borrowed books.
//CT100/G/26262/25

#include<stdio.h>
#include<string.h>

int main (){
    char book_borrowed[50];
    
    //file pointer declaration 
    FILE*fptr;
    
    //creating file
    fptr=fopen("/sdcard/programs/files/borrowed_books.txt","a+");
    //fprintf(fptr,"Books borrowed:\n");
    
    //checking if file is available 
    if (fptr==NULL){
        printf("File not found!\n");}
        else{
            printf("File exists.\n");
    }
    
    //user input
    printf("enter book title: ");
    scanf("%s", &book_borrowed);
    
    //writing to file
    fprintf(fptr,"%s\n", book_borrowed);
 
    //write to console
    printf("Book stored successfully.\n");
    
    //closing file
    fclose(fptr);
  
    return 0;
}
