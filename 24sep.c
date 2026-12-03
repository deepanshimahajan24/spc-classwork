/*#include <stdio.h>
// print number upto n using functions
void printNumber(int n)

{

    for (int i = 1; i <= n; i++)
    {
        printf("%d", i);
    }
}
int main()
{
    int num;
    scanf("%d", &num);

    printNumber(num);
     return 0;
}*/

/*#include<stdio.h>
// sum of n using function
void printNumber(int n)
{
    int sum=0;
    scanf("%d", &n);
    for(int i =1; i<=n; i++)
    {
        sum=sum+i;
    }
    printf("%d",sum);
    return;
}*/

#include<stdio.h>
void printNumber(int n)
{
    for(int row=1; row<=n; row++)
    {
        for(int col=1; col<=n; col++)
        {
            if(row==1|| row==n || col==1|| col==n)
            {
                printf(" * ");
            }
            else{
                printf(" ");
            }
        } 
         printf("\n");  

    }
}
int main()
{
}

/*#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d", &a,&b);
    printf("before swapping\n");
    printf("%d %d\n" , a,b);

    b=a^b;
    b=a^b;
    a=a^b;
    printf("after swapping\n");
    printf("%d %d",a,b);
}*/
