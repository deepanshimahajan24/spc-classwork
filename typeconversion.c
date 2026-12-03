// power function in C
/*#include<stdio.h>
int main()
{
    double res= pow(3,2);
    printf("%1f", res);
}*/

//implicit type conversion in C
/*#include<stdio.h>
int main()
{ 
    int a=10;
    float b;
    b=a;
    printf("%f", b);
}*/

//explicit type conversion in C(typecasting)
/*#include<stdio.h>
int main()  
{ 
 int a=13;
 int b=3;
 float c= (float)a/b;

 printf("%f",c);


}*/

/*#include<stdio.h>
int main()
{
    //char to int
char ch= 'A';
int res= (int)ch;
printf("%d", res);
}*/

/*#include<stdio.h>
int main()
{ 
    //int to char
    int a= 88;
    char ch= (char)a;
    printf("%c", ch);
}*/

#include<stdio.h>
int main()
{
    char ch;
    scanf("%c", &ch);
    int res= (int)ch;
    printf("%d", res);
    if ( ch>=65 && ch<=90)
    {
        printf("capital letter\n");
    }
    else if( ch>=97 && ch<=122)
    { 
        printf("small letter\n");
    }
    else if ( ch>=48 && ch<=57)
    {
        printf("digit\n");
    }
    
}


#include<stdio.h>
#include<math.h>
int main()
{
    int p,r,t;
    printf("enter the principle amount, rate of interest and time in years: ");
    scanf("%d %d %d", &p, &r, &t);

    float amount= (float)(p*pow((1+r/100),t));

    printf("%.2f", amount);
    float ci= amount - p;
    printf("%.2f", ci);
}