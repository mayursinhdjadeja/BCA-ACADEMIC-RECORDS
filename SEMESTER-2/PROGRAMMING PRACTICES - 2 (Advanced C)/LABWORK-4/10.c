//Wap to read a file and replace all ‘a’ with ‘x’.

#include<stdio.h>
int main() 
{
    FILE *fp, *temp;
    char ch;

    fp = fopen("1data.txt","r");
    temp = fopen("temp.txt","w");

    while((ch=fgetc(fp))!=EOF) 
    {
        if(ch=='a')
            ch='x';
        fputc(ch,temp);
    }

    fclose(fp);
    fclose(temp);

    printf("Done");
}