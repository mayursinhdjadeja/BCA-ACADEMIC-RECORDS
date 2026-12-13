//Wap which demonstrate fseek(), ftell() and rewind() functions.

#include<stdio.h>
int main() 
{
    FILE *fp;
    char ch;

    fp=fopen("6data.txt","r");

    fseek(fp,2,SEEK_SET);
    printf("%c\n",fgetc(fp));

    printf("Position: %ld\n", ftell(fp));

    rewind(fp);
    printf("%c",fgetc(fp));

    fclose(fp);
}

/*
OUTPUT:-
2
Position: 3
1
[Program finished]
*/