/*#include<stdio.h>
int main()
{
    float celsius, fahrenheit;
    scanf("%f", &celsius);
    fahrenheit= (celsius*9/5)+32;
    printf("fahrenheit: %f\n", fahrenheit);
}*/

/*#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d", &a, &b,&c);
    if(a>b && a>c)
    {
        printf("a is largest\n");
    }
    else if(b>a && b>c)
    {
        printf("b is largest\n");
    }
    else
    {
        printf("c is largest\n");
    }
}*/

/*#include<stdio.h>
int main()
{
    int year;
    scanf("%d",&year);
    year%4==0 ? printf("leap year"):printf("normal year");
}*/

/*#include<stdio.h>
int main()
{
    int m;
    int h;
    int p;
    int e;
    int s;
    scanf("%d %d %d %d %d",&m ,&h, &p,&e,&s);
    int total= (m+h+p+e+s);
    printf("%d\n",total);
    float perct;
    perct = (float)(m+h+p+e+s)/5;
    printf("%.2f\n",perct);

}*/

/*#include<stdio.h>
int main()
{
    int r,circumference;
    #define PI 3.14
    scanf("%d", &r);
    circumference= 2*PI*r;  
    printf("%d\n", circumference);
}*/

/*#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d",&a,&b);
    c=a;
    a=b;
    b=c;
    printf("%d %d", a,b);
}*/

/*#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("%d %d", a,b);
}*/

/*#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    (num&1)==0?printf("num is not defined"):printf("num is defined");
}*/

/*#include <stdio.h>

int main()
{
    int num;
    scanf("%d", &num);

    num & (1 << 31) ? printf("MSB is set") : printf("MSB is not set");

    return 0;
}*/

/*#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d", &a,&b,&c);
    a>b && a>c ? printf("a is max"):
    b>c ? printf("b is max"):printf("c is max");
}*/

/*#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d", &a,&b);
    a=a-b;
    b=a+b;
    a=b-a;
    printf("%d %d", a,b);
}*/

/*#include <stdio.h>
int main()
{
    int a = 7, b = 2;
printf("%d\n", a / b);
printf("%.2f\n", (a /(float) b));
printf("%.2f\n", (float)a / b);
}*/

/*#include<stdio.h>
int main()
{
    int year;
    scanf("%d",&year);
    (year%400==0 || (year%4==0 && year%100!=0)) ? printf("leap year"):printf("normal year");
}*/

/*#include<stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    float y=(float)x;
    
    printf("%f",y/2);
}*/

/*#include<stdio.h>
int main()
{
int a,b,c;
scanf("%d %d %d", &a,&b,&c);
a<b && a<c ? printf("a is min"):b<c ? printf("b is min"):printf("c is min");
}*/

/*#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    (num%5==0 || num%3==0) && (num%15!=0) ? printf("num is divisible by 3 or 5 but not both"):printf("num is not divisible by 3 or 5 or both");
}*/

/*#include<stdio.h>
int main()
{  
    int x,y;
    scanf("%d %d",&x,&y);
    x>0 && y>0 ? printf("first"):
    x<0 && y>0 ? printf("second"):
    x<0 && y<0 ? printf("third"):
    x>0 && y<0 ? printf("fourth"):
    printf("origin");
}*/

/*#include<stdio.h>
int main()
{
    int a,b;
    int *p=&a;
    int *q=&b;
    scanf("%d %d",&a,&b);
    *p=*p-*q;
    *q=*p+*q;
    *p=*q-*p;
    printf("%d %d",*p,*q);
}*/

/*#include <stdio.h>
int main()
{
    int sec, hours, min, remainingsec;

    scanf("%d", &sec);

    hours = sec / 3600;
    min = (sec % 3600) / 60;
    remainingsec = sec % 60;

    printf("%d hours %d minutes %d seconds",
           hours, min, remainingsec);

    return 0;
}*/

/*#include<stdio.h>
int main(){
    int days,remainingdays, weeks;
    scanf("%d", &days);
    weeks= days/7;
    remainingdays= days%7;  
    printf("%d weeks %d days", weeks, remainingdays);
}*/

/*#include<stdio.h>
int main()
{
   float x1,x2,y1,y2,distance;
   scanf("%f %f %f %f",&x1,&x2,&y1,&y2);
distance=sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
printf("distance between two points is %f", distance);
}*/

/*#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int sum=a+b;
    printf("%d", sum);
}*/

#include<stdio.h>
int main()
{
    int school_number;
    scanf("%d", &school_number);
    printf("School Number: %d", school_number);
}