#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void list()
{
    FILE *fptr = fopen("data/studentlist.txt", "a+");
    char s;
    
    printf("\nList of Students: \n");
    while ((s = fgetc(fptr)) != EOF)
    {
        printf("%c", s);
    }

    fclose(fptr);
}

int count_student()
{
    FILE *fptr = fopen("data/studentlist.txt", "a+");
    char s;

    int count = 0;
    while ((s = fgetc(fptr))!= EOF)
    {
        if (s == '\n')
            count++;
    }

    fclose(fptr);
    return count;
}

void search_student()
{
    char reg[10];
    printf("\nEnter the registered number of student: ");
    scanf(" %[^\n]s", reg);

    char file[20] = "data/";
    strcat(file, reg);
    strcat(file, ".txt");

    FILE *fptr = fopen(file, "a+");

    if (fptr == NULL)
    {
        printf("Please check the registered number! Student not found!\n");
        return ;
    }

    printf("\nSTUDENT DETAILS FOUND!\n");
    char s;
    while((s = fgetc(fptr)) != EOF)
        printf("%c", s);

    return;
}

