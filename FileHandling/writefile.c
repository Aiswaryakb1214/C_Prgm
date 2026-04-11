#include<stdio.h>
int main()
{
    FILE *p;
    p=fopen("hai.txt","w");
    // if i need to rewrite or edit use r or w again
    // a = used to edit the exsisting files
    //r = used to read a file
    fprintf(p,"hai");
    fclose(p);
}