#include<stdio.h>
int main()
{
    FILE *p;
    p=fopen("file.txt","r");
    char str[100];
    if(p==NULL)
    {
        printf("file not exist");
    }
    while(fgets(str,sizeof(str),p))
    {
        printf("%s",str);
    }
    fclose(p);
}