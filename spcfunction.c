/*#include<stdio.h>
int main()
{
    // sum of digits upto single digit
    int num;
    scanf("%d", &num);
    while(num>=10)
    {
        int sum=0;
        while(num>0)
        {
            sum= sum +(num%10);
            num=num/10;
        }
     num= sum;
    }
    printf("%d", num);
}*/

/*#include<stdio.h>
int main()
{
    // check whether it is prime number or not
    int n,i;
    int is_prime=1;
    scanf("%d",&n);
    for(i=2; i<n; i++)
    {
     if(n%i==0)
     {
        is_prime=0;
        break;
     }
    }
    if(is_prime)
    {
        printf("prime");
    }
    else{
        printf("not prime");
    }

}*/

// function declaration
/*#include<stdio.h>
int add(int a, int b)
{
    return a+b;
}
int main()
{
    //functions in c
    printf("%d\n", add(46,889));
    printf("%d\n", add(40,67));
    int res = add(20,20);
    printf("%d\n", res);
}*/

/*#include<stdio.h>

int checkprime(int n)
{
     int is_prime=1;
     for(int i =2;i<n;i++)
     {
        if(n%i==0)
        {
            is_prime=0;
            break;
        }
     }
     return is_prime;
}

int main()
{
  int num;
  scanf("%d",&num);
  int res = checkprime(num);
  if(res==1)
  {
    printf("prime");
  }
  else{
    printf("not prime");
  }
}*/

#include <stdio.h>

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
    //  return 0;
}
#include<stdio.h>
int  fact(int n)
{
    int result = 1;

    for(int i=1; i<=n; i++)
    {
        result = result * i;
    }
    return result;
}
int main()
{
    int num;
    scanf("%d", &num);
    int res = fact(num);
    printf("%d", res);
}