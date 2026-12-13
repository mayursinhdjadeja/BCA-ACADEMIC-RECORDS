//Sort above data by score in descending order.

#include <stdio.h>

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
    struct student s[5], temp;
    int i, j;

    for (i = 0; i < 5; i++) 
    {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].rollno);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Department: ");
        scanf("%s", s[i].department);
        printf("Year of joining: ");
        scanf("%d", &s[i].year_of_joining);
        printf("Score: ");
        scanf("%f", &s[i].score);
    }

    // Sorting by score (Descending)
    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (s[i].score < s[j].score)
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\nSorted Student Details (By Score - Descending):\n");

    for (i = 0; i < 5; i++) 
    {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll No: %d\n", s[i].rollno);
        printf("Name: %s\n", s[i].name);
        printf("Department: %s\n", s[i].department);
        printf("Year: %d\n", s[i].year_of_joining);
        printf("Score: %.2f\n", s[i].score);
    }

    return 0;
}

/*
OUTPUT:-

Enter details for student 1:
Roll No: 7071
Name: Fenil
Department: BCA
Year of joining: 2025
Score: 8.0

Enter details for student 2:
Roll No: 7072
Name: Harsh
Department: BCA
Year of joining: 2025
Score: 8.25

Enter details for student 3:
Roll No: 7073
Name: Jeel
Department: BCA
Year of joining: 2025
Score: 8.50

Enter details for student 4:
Roll No: 7074
Name: Mayursinh
Department: BCA
Year of joining: 2025
Score: 9.0

Enter details for student 5:
Roll No: 7075
Name: Ronak
Department: BCA
Year of joining: 2025
Score: 8.60

Sorted Student Details (By Score - Descending):

Student 1:
Roll No: 7074
Name: Mayursinh
Department: BCA
Year: 2025
Score: 9.00

Student 2:
Roll No: 7075
Name: Ronak
Department: BCA
Year: 2025
Score: 8.60

Student 3:
Roll No: 7073
Name: Jeel
Department: BCA
Year: 2025
Score: 8.50

Student 4:
Roll No: 7072
Name: Harsh
Department: BCA
Year: 2025
Score: 8.25

Student 5:
Roll No: 7071
Name: Fenil
Department: BCA
Year: 2025
Score: 8.00

[Program finished]
*/