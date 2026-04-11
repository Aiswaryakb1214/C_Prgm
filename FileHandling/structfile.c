#include<stdio.h>
struct stud{
    char name[10];
    int roll;

};
int main()
{
    FILE *p;
    char stud[200];
    struct stud s[3];
    int i;
    p = fopen("studentlist.txt","w");
    if(p==NULL)
    {
        printf("file not exist");
    }
    //while(fgets(stud,sizeof(stud),p))
    //{
    for(i=0;i<=2;i++)
    {
        printf("Name: ");
        scanf("%s",s[i].name);

        printf("Roll no: ");
        scanf("%d",&s[i].roll);
    }

    fprintf(p,"\nStudent details\n");
    for(i=0;i<=2;i++)
    {
        fprintf(p,"Name:%s\n",s[i].name);
        

        fprintf(p,"Roll no:%d\n",s[i].roll);
        
    }
    //}
    fclose(p);
}