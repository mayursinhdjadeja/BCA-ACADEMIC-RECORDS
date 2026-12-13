//Wap to add records in binary file as per following structure. (empcode, empname, salary) and read the content and print on screen.
#include<stdio.h>

struct emp 
{
    int code;
    char name[50];
    float salary;
};

int main() 
{
    FILE *fp;
    struct emp e;

    fp = fopen("emp.dat", "w");

    for(int i=0;i<2;i++) 
    {
        scanf("%d %s %f",&e.code,e.name,&e.salary);
        fwrite(&e,sizeof(e),1,fp);
    }
    fclose(fp);

    fp = fopen("emp.dat", "r");

    while(fread(&e,sizeof(e),1,fp)) 
    {
        printf("%d %s %.2f\n",e.code,e.name,e.salary);
    }

    fclose(fp);
}
