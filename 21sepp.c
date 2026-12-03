/*#include<stdio.h>
int main()
{
    // table
    int n;
    scanf("%d",&n);
    for(int i=1; i<=10; i++)
    {
    printf("%d *%d = %d\n" , n, i,(n*i));
    }
}*/

// break= to stop a programm
/*#include<stdio.h>
int main()
{
    for ( int i=1; i<=10; i++)
    {
        if(i==6)
        {
            break;
        }
      printf("%d",i);
    }
}*/ 

// nested loop
/*#include<stdio.h>
int main()
{
    for(int i=1; i<=5; i++)
    {
        
        for(int j=1; j<=5; j++)
        {
            printf("(%d,%d) ",i,j);
        }
        printf("\n");
    }
}*/

/*#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i=1; i<=10; i++)

    {
        for(int j=1; j<=n; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}*/

//left right angle triangle
/*#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int row=1; row<=n; row++)
{
   for(int col=1; col<=row; col++)
   {
    printf("*");
   }
   printf("\n");
}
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