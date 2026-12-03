/*#include<stdio.h>
void greet(){
    printf("good morning\n");
    printf("good bye\n");//khtatam
    return;
}
int main(){
    greet();//calling function
    greet();
    greet();
    return 0;
}*/

/*#include <stdio.h>
void england()
{
    printf("you are in england\n");
    return;
}
void australia()
{
    printf("you are in australia\n");
    england();//calling england function inside australia function
    return;
}
void india()
{
    printf("you are in india\n");
    australia();//calling australia function inside india function
    return;
}
int main()
{
    india();//calling india function inside main function
    return 0;
}*/

//sum of 2.c
/*#include <stdio.h>
int add(int a,int b)
{
return a+b;
}
int main()
{
    int x,y;
    printf("Enter 2 numbers: ");
    scanf("%d %d",&x,&y);
    int sum= add(x,y);
    printf("%d",sum);
    return 0;
}*/

// multiplication of 2 no function
/*#include <stdio.h>
int multiply(int a,int b)
{
    return a*b;
}
int main(){
    int a,b;
    printf("enter 2 numbers");
    scanf("%d %d",&a,&b);
    int product= multiply(a,b);//niche se upr value ko function me bhej rahe hai
    printf("%d",product);
}*/

//SQUARE ROOT FUNCTION
/*#include <stdio.h>
#include <math.h>
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    int root = sqrt(number);
    printf("%d", root);
}*/



//POINTER
/*#include <stdio.h>
int main()
{
    int a=8;//%p is used to print the address of variable a
    int*ptr=&a;//& is used to get the address of variable a
    printf("%p\n",&a);//& is used to get the address of variable a
    printf("%p\n",&ptr);
}*/

/*#include<stdio.h>
long fact(int n)
{ 
    long res=1;
   for(int i=1;i<=n;i++)
   {
    res=res*i;
   } 
   return res;
}*/

#include<stdio.h>
int setsum(int arr[], int n)
{
    int sum=0;
    for(int i=1;i<n;i++)
    {
        sum=sum+arr[i];
    }
    return sum;
}
int main()
{
    int n;
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    setsum(arr,n);
    printf("%d",setsum(arr,n));

}

#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int n;
    scanf("%d",&n);
    for (int i=0; i<n;
    i++)
    {
        scanf("%d",&n);
    }
}
// print prime n 
#include<stdio.h>
int isprime(int n)
{
    if(n<=1)
    {
        return 0;
    }
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=2;i<=n;i++)
    {
        if(isprime(i))
        {
            printf("%d ",i);
        }
    }
}