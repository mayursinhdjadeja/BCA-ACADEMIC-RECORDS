//Wap to find the size of file without traversing character by character.

#include<stdio.h>
int main() 
{
    FILE *fp;
    fp = fopen("6data.txt","r");

    fseek(fp,0,SEEK_END);
    printf("Size: %ld bytes", ftell(fp));

    fclose(fp);
}

/*
OUTPUT:-
Size: 21 bytes
[Program finished]
*/