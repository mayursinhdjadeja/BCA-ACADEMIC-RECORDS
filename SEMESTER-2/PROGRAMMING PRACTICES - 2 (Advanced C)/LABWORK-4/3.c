//Wap to copy one file int another file.

#include<stdio.h>
int main() 
{
    FILE *f1, *f2;
    char ch;

    f1 = fopen("1data.txt", "r");
    f2 = fopen("3copy.txt", "w");

    while((ch=fgetc(f1))!=EOF) 
    {
        fputc(ch, f2);
    }

    fclose(f1);
    fclose(f2);

    printf("File copied!");
    return 0;
}