#include <stdio.h>
int main()
{

    int age;
    printf("enter the age");
    scanf("%d", &age);
    if (age<18)
    {
        printf("child");}
    else if (age>=18)
    {
   printf("not a child");
   }

   int marks= 85;
   if (marks>=90);
   {
    printf("grade A");
   }
    else if( marks>=80);
    {
        printf("grade B");
    }
     else if ( marks>=40);
     {
        printf("grade c");
     }
     else
     {
        printf("fail");
     }
}
