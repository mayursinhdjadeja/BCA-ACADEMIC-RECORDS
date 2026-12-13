//Write a function to print names of students whose grade is greater than 5.0.

#include <stdio.h>

struct student 
{
    int rollno;
    char name[20];
    float score;
};

void printAboveFive(struct student s[], int n)
{
    int i;
    printf("\nStudents having grade greater than 5.0:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].score > 5.0)
        {
            printf("%s\n", s[i].name);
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
        printf("Score: ");
        scanf("%f", &s[i].score);
    }

    printAboveFive(s, 5);

    return 0;
}

/*
OUTPUT:-

Enter details for student 1:
Roll No: 7071
Name: Fenil
Score: 8.0

Enter details for student 2:
Roll No: 7072
Name: Harsh
Score: 4.5

Enter details for student 3:
Roll No: 7073
Name: Jeel
Score: 8.5

Enter details for student 4:
Roll No: 7074
Name: Mayursinh
Score: 9.9

Enter details for student 5:
Roll No: 7075
Name: Ronak
Score: 3.9

Students having grade greater than 5.0:
Fenil
Jeel
Mayursinh

[Program finished]
*/