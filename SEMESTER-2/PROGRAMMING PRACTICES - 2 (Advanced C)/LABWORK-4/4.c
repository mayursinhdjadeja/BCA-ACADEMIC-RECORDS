//Wap to append the content in given file.

#include<stdio.h>
int main() 
{
    FILE *fp;
    char str[100];

    fp = fopen("data.txt", "a");

    printf("Enter text to append: ");
    gets(str);

    fprintf(fp, "%s", str);
    fclose(fp);

    return 0;
}

/*
OUTPUT:-
Enter text to append: Mayursinh

[Program finished]
*/