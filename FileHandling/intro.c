#include<stdio.h>
int main()
{
    FILE *P;
    P=fopen("hello.txt","w");//to open a file,w=to create a file,file to rewrite,exting content in file replaced by new contents
    fclose(P);
}