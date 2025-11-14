//if we input user defined word in capital letter it needs to convert to small letter words
#include<stdio.h>
#include<string.h>
int main()
{
    char word[20],s;
    int i;
    printf("nter a word: ");
    scanf("%s",&word);
    for(i=0;word[i]!='\0';i++)
    {
        if(word[i]>='A' && word[i]<='Z')
        {
        word[i]=word[i]+32;
        
        }
        else if(word[i]>='a' && word[i]<='z')
        {
            word[i]=word[i]-32;
        }
        else
        {
            printf("it is a special characters\n");
            return 0;
        }
    }
    printf("The word is: %s",word);
    
}