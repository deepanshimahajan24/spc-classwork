#include<stdio.h>
#include<stdlib.h>
int main()
{
    while(1)
    {
    int choice;
    printf("enter 1 for addition\n");
    printf("enter 2 for subtraction\n");
    printf("enter 3 for exit\n");
    printf("enter your choice\n");
    scanf("%d",&choice);

    switch(choice)
{
    case 1:
    printf("enter the number\n");
    int a ,b;
    scanf("%d %d", &a, &b);
    printf("addition is= %d", (a+b));
    break;

   case 2:
            printf("enter the number\n");
            int c,d;
    scanf("%d %d", &c, &d);
    printf("subtraction is= %d", (c-d));
    break;
    case 3: 
    printf(" you are exit from program\n");
    exit(0);

    default : printf(" enter a valid choice");
}

}
}
#include<stdio.h>
int main()
{
    char operator;
    printf("enter 1 for multiplication\n");
    printf("enter 2 for division/n");
    printf("enter an operator/n");
    scanf(" %c", &operator);

    switch (operator)
    {   
        case '*':
        {
            int a, b;
            printf("enter two numbers\n");
            scanf("%d %d", &a, &b);
            printf("multiplication is= %d", (a*b));
            break;
        }
        case '/':
        {
            int a, b;
            printf("enter two numbers\n");
            scanf("%d %d", &a, &b);
            if(b != 0)
            {
                printf("division is= %d", (a/b));
            }
            else
            {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        }
}
#include<stdio.h>
int main()
{
    int month;
    printf("enter the month number\n");
    scanf("%d", &month);
    switch(month)
    {
        case 1:
            printf("January\n");
            break;
        case 2:
            printf("February\n");
            break;
        case 3:
            printf("March\n");
            break;
        case 4:
            printf("April\n");
            break;
        case 5:
            printf("May\n");
            break;
        case 6:
            printf("June\n");
            break;
        case 7:
            printf("July\n");
            break;
        case 8:
            printf("August\n");
            break;
        case 9:
            printf("September\n");
            break;
        case 10:
            printf("October\n");
            break;
        case 11:
            printf("November\n");
            break;
        case 12:
            printf("December\n");
            break;
        default:
            printf("Invalid month number. Please enter a number between 1 and 12.\n");
    }

    #include<stdio.h>
    int main()
{
    int num; count=0;
    printf("enter the number\n");
    scanf("%d", &num);
    while (num >0)
    {
        num= num/10;
        count++;
    }
    printf("%d", count);
}
#include<stdio.h>
int main()
{
    int num, org num;
    printf("enter the number\n");
    scanf("%d", &num);
    org num= num;
    int rev=0;
    while(num>0)
    {
        rev= rev*10 + num%10;
        num= num/10;
    }
    if(org num== rev)
    {
        printf("palindrome number\n");
    }
    else
    {
        printf("not a palindrome number\n");
    }