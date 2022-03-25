#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    int dd, mm, yy;
}
date;

typedef struct
{
    char name[50];
    char fname[50];
    char mname[50];
    char regno[10];
    char address[150];
    char mail[30];
    long phone;
    int age;
    date dob;
    char gender;
    int rank;
}
student;

void input(student *s, int r)
{
    printf("Enter name of student: ");
    scanf(" %[^\n]s", s->name);
    printf("Enter father name of student: ");
    scanf(" %[^\n]s", s->fname);
    printf("Enter mother name of student: ");
    scanf(" %[^\n]s", s->mname);
    printf("Enter date of birth(dd-mm-yyy): ");
    scanf("%d-%d-%d", &s->dob.dd, &s->dob.mm, &s->dob.yy);
    printf("Enter address of student: ");
    scanf(" %[^\n]s", s->address);
    printf("Enter age of student: ");
    scanf("%d", &s->age);
    printf("Enter gender of student (M/F): ");
    scanf(" %c", &s->gender);
    printf("Enter mobile number of student: ");
    scanf("%ld", &s->phone);
    printf("Enter mail id of student: ");
    scanf(" %[^\n]s", s->mail);
    printf("Enter EAMCET/EAPCET rank of student: ");
    scanf("%d", &s->rank);
    sprintf(s->regno, "T21CSEC0%d", r);
}


void file(student *s)
{
    char file[20] = "data/";
    strcat(file, s->regno);
    strcat(file, ".txt");
    FILE *fptr = fopen(file, "a+");
    fprintf(fptr, "Name: %s\n", s->name);
    fprintf(fptr, "Regd. No.: %s\n", s->regno);
    fprintf(fptr, "Father name: %s\n", s->fname);
    fprintf(fptr, "Mother name: %s\n", s->mname);
    fprintf(fptr, "Date of Birth: %d-%d-%d\n", s->dob.dd, s->dob.mm, s->dob.yy);
    fprintf(fptr, "Address: %s\n", s->address);
    fprintf(fptr, "EAPCET rank: %d\n", s->rank);
    fprintf(fptr, "Age: %d\n", s->age);
    fprintf(fptr, "Gender: %c\n", s->gender);
    fprintf(fptr, "Mobile: %ld\n", s->phone);
    fprintf(fptr, "Mail ID: %s\n", s->mail);
    fclose(fptr);

    fptr = fopen("data/studentlist.txt", "a+");
    fprintf(fptr, "%s\t%s\n", s->regno, s->name);
    fclose(fptr);
}

