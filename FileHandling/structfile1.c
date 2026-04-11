#include<stdio.h>

struct stud {
    char name[20];
    int roll;
};

int main()
{
    FILE *p;
    struct stud s[3];
    int i;

    p = fopen("studentlist.txt","w");

    if(p == NULL)
    {
        printf("File not created");
        return 1;
    }

    // Input from user
    for(i = 0; i < 3; i++)
    {
        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Roll no: ");
        scanf("%d", &s[i].roll);
    }

    // Write to file
    fprintf(p, "\nStudent details\n");

    for(i = 0; i < 3; i++)
    {
        fprintf(p, "Name: %s\n", s[i].name);
        fprintf(p, "Roll no: %d\n", s[i].roll);
    }

    fclose(p);

    //printf("Data saved successfully ");
}