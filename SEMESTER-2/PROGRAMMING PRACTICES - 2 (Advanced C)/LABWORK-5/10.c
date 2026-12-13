//Write a program to sort 5 strings in descending order.

#include<stdio.h>
#include<string.h>

int main() {
    char str[5][50], temp[50];
    int i, j;

    printf("Enter 5 strings:\n");
    for(i = 0; i < 5; i++)
        gets(str[i]);

    for(i = 0; i < 5-1; i++) {
        for(j = i+1; j < 5; j++) {
            if(strcmp(str[i], str[j]) < 0) {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    printf("Strings in descending order:\n");
    for(i = 0; i < 5; i++)
        puts(str[i]);

    return 0;
}

/*
OUTPUT:-
Enter 5 strings:
Mayursinh
Jayveersinh
Vaidehiba
Rajviba
Dharviba

Strings in descending order:

Vaidehiba
Rajviba
Mayursinh
Jayveersinh
Dharviba

[Program finished]
*/