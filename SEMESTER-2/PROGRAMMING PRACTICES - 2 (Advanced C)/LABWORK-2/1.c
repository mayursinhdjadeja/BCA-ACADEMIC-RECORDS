/*
Design a structure named student to store data about student which contains following data element :

Data Item    Type     Length

Rollno       int      - 
Name         char     20
Department   char     40
Year of
joining.     int      - 
Score        float    - 

Write a program to input data and display data.
*/

#include <stdio.h>
#include <string.h>

struct student 
{
    int rollno;
    char name[20];
    char department[40];
    int year_of_joining;
    float score;
};

int main() 
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.rollno);
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter department: ");
    scanf("%s", s.department);
    printf("Enter year of joining: ");
    scanf("%d", &s.year_of_joining);
    printf("Enter score: ");
    scanf("%f", &s.score);

    printf("\nStudent Details:\n");
    printf("Roll No: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("Department: %s\n", s.department);
    printf("Year of Joining: %d\n", s.year_of_joining);
    printf("Score: %.2f\n", s.score);

    return 0;
}

/*
OUTPUT:-
Enter roll number: 7074
Enter name: Mayursinh
Enter department: BCA
Enter year of joining: 2025
Enter score: 8.65

Student Details:
Roll No: 7074
Name: Mayursinh
Department: BCA
Year of Joining: 2025
Score: 8.65

[Program finished]
*/