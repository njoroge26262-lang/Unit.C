//The program holds students information in a file results.dat
//reads and displays the details from the file
//CT100/G/26262/25

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct records{
    char name[20];
    char reg_no[20];
    float marks;
};
int main(){
    struct records student;
     
    //declaration and creation of file
    FILE*fp;
    fp=fopen("results.dat","wb");
    
    //check if file exists
    if(fp==NULL){
        printf("File Not Found!");
    }
    
    //user input
    printf("enter students name: ");
    scanf("%s", &student.name);
    printf("enter registration number: \n ");
    scanf("%s", &student.reg_no);
    printf("enter marks: \n ");
    scanf("%f", &student.marks);
    
    //writing to file
    fwrite(&student, sizeof(struct records), 100, fp);
    fclose(fp);
    
    //open file for reading
    fp=fopen("results.dat","rb");
    fread(&student, sizeof(struct records), 100, fp);
    fclose(fp);
    
    //print read items to the console
    printf("Student name: %s\n",student.name);
    printf("Marks: %.2f\n",student.marks);
    
    
    return 0;
}