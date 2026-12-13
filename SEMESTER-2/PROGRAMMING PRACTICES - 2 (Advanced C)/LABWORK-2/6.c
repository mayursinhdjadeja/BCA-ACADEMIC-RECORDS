//Write a function to print data of all students who joined in 2019.

#include <stdio.h>

struct student 
{
    int rollno;
    char name[20];
    int year_of_joining;
};

void print2019(struct student s[], int n)
{
    int i;
    printf("\nStudents who joined in 2019:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].year_of_joining == 2019)
        {
            printf("Roll No: %d\n", s[i].rollno);
            printf("Name: %s\n", s[i].name);
            printf("Year: %d\n\n", s[i].year_of_joining);
        }
    }
}

int main()
{
    struct student s[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].rollno);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Year of joining: ");
        scanf("%d", &s[i].year_of_joining);
    }

    print2019(s, 5);

    return 0;
}

/*
OUTPUT:-

Enter details for student 1:
Roll No: 7071
Name: Fenil
Year of joining: 2025

Enter details for student 2:
Roll No: 7072
Name: Harsh
Year of joining: 2025

Enter details for student 3:
Roll No: 7073
Name: Jeel
Year of joining: 2025

Enter details for student 4:
Roll No: 7074
Name: Mayursih
Year of joining: 2025

Enter details for student 5:
Roll No: 7075
Name: Riya
Year of joining: 2019

Students who joined in 2019:
Roll No: 7075
Name: Riya
Year: 2019

[Program finished]
*/