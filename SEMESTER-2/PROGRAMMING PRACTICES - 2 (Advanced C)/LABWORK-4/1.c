//1. Wap to write content in file and then read that file and print the content on screen.

#include<stdio.h>
int main() 
{
    FILE *fp;
    char str[100];

    fp = fopen("data.txt", "w");
    printf("Enter text: ");
    gets(str);
    fprintf(fp, "%s", str);
    fclose(fp);

    fp = fopen("data.txt", "r");
    fgets(str, 100, fp);
    printf("File content: %s", str);
    fclose(fp);

    return 0;
}

/*
OUTPUT:-
Enter text: Mayursinh D Jadeja
File content: Mayursinh D Jadeja
[Program finished]
*/