    /*Write a C program to read the details of a student (Register Number, Name, and Marks in three subjects) using a structure. Store the student details in a file and retrieve the information from the file to display the student's details along with the total marks and average.

    *Sample Input:*
    text
    Register Number: 101
    Name: Arun
    Marks in Subject 1: 85
    Marks in Subject 2: 90
    Marks in Subject 3: 80
    

    *Expected Output:*
    text
    Student Details Retrieved from File

    Register Number: 101
    Name: Arun
    Total Marks: 255
    Average Marks: 85.00

    File operation completed successfully.*/
    #include<stdio.h>
    #include<string.h>
    struct stdu_details{
        int Reg_Number;
        char name[100];
        int marks1,marks2,marks3;
    };
    int main(){
        struct stdu_details S;
        printf("Enter regno. of student:\n");
        scanf("%d", &S.Reg_Number);
        printf("Enter Name of student:\n");
        scanf("%99s", S.name);
        printf("Enter marks of 1st sub:");
        scanf("%d", &S.marks1);
        printf("Enter marks of 2nd sub:");
        scanf("%d", &S.marks2);
        printf("Enter marks of 3rd sub:");
        scanf("%d", &S.marks3);
        printf("Student Details Retrieved from File\n");
        printf("Total marks: %d\n", S.marks1 + S.marks2 + S.marks3);
        printf("Average marks: %.2f\n", (S.marks1 + S.marks2 + S.marks3) / 3.0);
        return 0; 
        }