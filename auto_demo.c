/*#include<stdio.h>
void display()
{
   auto int x=10;
   printf("value of x is : %d\n",x);
}
int main()
{
    printf("first function call:\n");
    display();
    printf("second function call:\n");  
    display();
    return 0;
}*/


//password strength checker
/*#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char password[100];
    int upper=0,lower=0,digit=0,special=0;
    printf("Enter your password: ");
    scanf("%99s",&password);
    int length=strlen(password);
    for(int i=0;i<length;i++)
    {
        if(isupper((unsigned char)(password[i])))
        {
            upper=1;
        }
        else if(islower((unsigned char)(password[i])))
        {
            lower=1;
        }
        else if(isdigit((unsigned char)(password[i])))
        {
            digit=1;
        }
        else
        {
            special=1;
        }
    }
    printf("\n===password strength ===\n");
    if(length>=8 && upper && lower && digit && special)
    {
        printf(" This is a Strong password\n");
    }
    else if(length>=6 && ((upper+lower+digit+special)>=3))
    {
        printf(" This is a Moderate password\n");
    }
    else
    {
        printf(" This is a Weak password\n");
    }
}*?