#include <stdio.h>
#include <stdlib.h>
#include "details.c"
#include "list.c"

/*typedef struct 
{
    char name[50];
    char regno[10];
    char fname[50];
    char mname[50];
    char address[150];
    long phone;
    int age;
    char gender;
    int rank;
}
student;
*/
int main()
{
    printf("\t\t*********************************************************************************************************************\n");
    printf("\t\t*      ****** ******* *     *  *****   *****  *      * *******    *****  *****  *****  ****  *****  *****  ******   *\n");
    printf("\t\t*      *         *    *     *  *    *  *      * *    *    *       *    * *     *      *    * *    * *    * *        *\n");
    printf("\t\t*      *         *    *     *  *    *  *      *  *   *    *       *    * *     *      *    * *    * *    * *        *\n");
    printf("\t\t*      ******    *    *     *  *    *  *****  *   *  *    *       *****  ***** *      *    * *****  *    * ******   *\n");
    printf("\t\t*           *    *    *     *  *    *  *      *    * *    *       *    * *     *      *    * *    * *    *      *   *\n");
    printf("\t\t*           *    *    *     *  *    *  *      *     **    *       *    * *     *      *    * *    * *    *      *   *\n");
    printf("\t\t*      ******    *    *******  *****   *****  *      *    *       *    * *****  *****  ****  *    * *****  ******   *\n");
    printf("\t\t*********************************************************************************************************************\n");
    
    int ch;
    while(1)
    {
        printf("\n\n1.New Student\n2.List Student\n3.Search Student\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        student s;
        int c = count_student() + 1;
        switch(ch)
        {
            case 1:
              input(&s, c); 
              file(&s);
              break;
            case 2:
               list();
               break;
            case 3:
                search_student();
                break;
            case 4:
              return 0;
              break;
            default:
              printf("INVALID INPUT!!\n");
        }
    }
    return 0;
}
