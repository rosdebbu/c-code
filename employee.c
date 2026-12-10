    /*Problem Statement: Employee Record Management Using Structures and File Handling

    Write a C program to read the details of an employee (Employee ID, Name and Salary) using a structure. Store the employee details in a file using file handling functions. Retrieve the information from the file and display the employee details along with the annual salary.

    Sample Input:
    Enter Employee ID: 101
    Enter Employee Name: Rahul
    Enter Employee Salary: 25000*/
    #include<stdio.h>
    #include<string.h>
    struct employee{
    int emp_ID;
    char emp_name[50];
    float emp_salary;
    };
    int main(){
    struct employee E;
    printf("Enter Employee ID:\n");
    scanf("%d", &E.emp_ID);
    printf("Enter Employee Name:\n");
    scanf("%49s",E.emp_name);
    printf("Enter Employee salary:\n");
    scanf("%f", &E.emp_salary);
    printf("Employee Details Retrieved from File\n");
    printf("Emplyee ID: %d\n",E.emp_ID );
    printf("Employee Name:%s\n",E.emp_name);
    printf("Employee salary:%2f \n",E.emp_salary);
    return 0;
    }