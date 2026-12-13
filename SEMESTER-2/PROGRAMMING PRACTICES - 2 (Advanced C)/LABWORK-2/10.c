//Write a program to demonstrate nested structure.

#include <stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

struct student
{
    int rollno;
    char name[20];
    struct date dob;   // Nested structure
};

int main()
{
    struct student s;

    printf("Enter Roll No: ");
    scanf("%d", &s.rollno);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Date of Birth (dd mm yyyy): ");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);

    printf("\nStudent Details:\n");
    printf("Roll No: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("DOB: %d/%d/%d\n", s.dob.day, s.dob.month, s.dob.year);

    return 0;
}

/*
OUTPUT:-

Enter Roll No: 7074
Enter Name: Mayursinh
Enter Date of Birth (dd mm yyyy): 01 12 2007

Student Details:
Roll No: 7074
Name: Mayursinh
DOB: 1/12/2006

[Program finished]
*/