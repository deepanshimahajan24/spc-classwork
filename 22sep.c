
/*#include<stdio.h>
int main()
{
    // program to find max digit in a number
    int num; 
    int max=0;
    scanf("%d", &num);
    while(num>0)
    {
        int r=num%10;
        if(r>max)
        {
            max=r;
        }include<stdio.h>
int main()
{
    
     num=num/10;
    }
    printf("%d", max);
}*/

/*#include<stdio.h>
int main()
{
    // to calculate even and odd digits in a number
    int num, even_count=0, odd_count=0, rem;
    scanf("%d",&num);
    while(num>0)
    {
       rem=num%10;
       if(rem % 2 == 0) 
       {
        even_count++;
       }
       else
       {
        odd_count++;
       }
       num=num/10;
    }
    printf(" even digit %d\n" , even_count);
    printf("odd digit %d\n", odd_count);
}*/


/*#include<stdio.h>
int main()
{
    // to calculate even and odd digits in a number
    int num, even_count=0, odd_count=0, rem;
    scanf("%d",&num);
    while(num>0)
    {
       rem=num%10;
       if(rem % 2 == 0) 
       {
        even_count++;
       }
       else
       {
        odd_count++;
       }
       num=num/10;
    }
    printf(" even digit %d\n" , even_count);
    printf("odd digit %d\n", odd_count);
}*/

/*#include<stdio.h>
int main()
{
    //for loop
    // right angle triangle with star
    int n;
    scanf("%d",&n);
    for(int i =1; i<=n; i++)
    {
        for(int j=1; j<=n-i; j++)
        {
            printf(" ");
        }
        for(int k=1; k<=i; k++)
        {
            printf("*");
        }
        printf("\n");
    }
}*/

/*#include<stdio.h>
int main()
{
    // min digit in a number
    int num; 
    int min=9;
    scanf("%d", &num);
    while(num>0)
    {
        int r=num%10;
        if(r<min)
        {
            min=r;
        }
     num=num/10;
    }
    printf("%d", min);
}*/

