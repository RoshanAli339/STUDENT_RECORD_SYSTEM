#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    int d, m, y;
}
date;

typedef struct
{
    char name[50];
    char fname[50];
    char mname[50];
    char regno[10];
    char address[150];
    char city[15];
    char state[20];
    int pincode;
    char mail[30];
    long phone;
    long parentp;
    long aadhar;
    float classx;
    float class12;
    char blood[4];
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
    scanf(" %d-%d-%d", &s->dob.d, &s->dob.m, &s->dob.y);
    printf("Enter address of student: ");
    scanf(" %[^\n]s", s->address);
    printf("Enter city: ");
    scanf(" %[^\n]s", s->city);
    printf("Enter pincode: ");
    scanf("%d", &s->pincode);
    printf("Enter State: ");
    scanf(" %[^\n]s", s->state);
    printf("Enter gender of student (M/F): ");
    scanf(" %c", &s->gender);
    printf("Enter blood group of student: ");
    scanf(" %[^\n]s", s->blood);
    printf("Enter mobile number of student: ");
    scanf("%ld", &s->phone);
    printf("Enter parent mobile number: ");
    scanf("%ld", &s->parentp);
    printf("Enter mail id of student: ");
    scanf(" %[^\n]s", s->mail);
    printf("Enter Class 10 percentage (or) GPA: ");
    scanf("%f", &s->classx);
    printf("Enter Class 12 (or) Intermediate percentage: ");
    scanf("%f", &s->class12);
    printf("Enter EAMCET/EAPCET rank of student: ");
    scanf("%d", &s->rank);
    sprintf(s->regno, "T21CSE0%d", r);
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
    fprintf(fptr, "Date of Birth: %02d-%02d-%d\n", s->dob.d, s->dob.m, s->dob.y);
    fprintf(fptr, "Blood Group: %s\n", s->blood);
    fprintf(fptr, "Address: %s\n", s->address);
    fprintf(fptr, "City: %s\n", s->city);
    fprintf(fptr, "Pincode: %d\n", s->pincode);
    fprintf(fptr, "State: %s\n", s->state);
    fprintf(fptr, "EAPCET rank: %d\n", s->rank);
    fprintf(fptr, "Class X Percentage (or) GPA: %.1f\n", s->classx);
    fprintf(fptr, "Class 12 Percentage: %.1f\n", s->class12);
    fprintf(fptr, "Gender: %c\n", s->gender);
    fprintf(fptr, "Mobile: %ld\n", s->phone);
    fprintf(fptr, "Parent Mobile: %ld\n", s->parentp);
    fprintf(fptr, "Mail ID: %s\n", s->mail);
    fclose(fptr);

    fptr = fopen("data/studentlist.txt", "a+");
    fprintf(fptr, "%s\t%s\n", s->regno, s->name);
    fclose(fptr);
}
