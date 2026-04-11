#include<stdio.h>
struct stud{
    char name[10];
    int roll;

};

int main()
{
    struct stud s[3];
    int i;
    for(i=0;i<=2;i++)
    {
        printf("Name: ");
        scanf("%s",s[i].name);

        printf("Roll no: ");
        scanf("%d",&s[i].roll);
    }

    printf("\nStudent details\n");
    for(i=0;i<=2;i++)
    {
        printf("Name:%s\n",s[i].name);
        

        printf("Roll no:%d\n",s[i].roll);
        
    }


}