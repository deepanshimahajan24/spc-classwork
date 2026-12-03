/*#include<stdio.h>
int main()
{ 
    int a=12, b=25, c=24;
    
    int sum = a+b+c;
    printf("sum of three numbers is %d", sum);
}*/

/*#include<stdio.h>
int main()
{
   int a=12,b=13,c=14,d=15,e=16; 
   int average= (a+b+c+d+e)/5;
   printf("average of five numbers is %d", average);
}*/

/*#include<stdio.h>
int main()
{
 int l,b;
 printf("enter l and b of rectangle: ");
 scanf("%d %d", &l, &b);
 int area = l*b;
 int perimeter= 2*(l+b);
 printf("perimeter of rectangle is %d\n", perimeter);

    printf("area of rectangle is %d\n", area);
}*/

/*#include<stdio.h>
int main()
{
    float r, area, circumference;
    printf("enter the radius of circle: ");
    #define PI 3.14
    scanf("%f", &r);
    area= PI*r*r;
    circumference= 2*PI*r;
    printf("area of circle is %f\n", area);
    printf("circumference of circle is %f\n", circumference);
}*/

/*#include<stdio.h>
int main()
{
  int seconds, hours, minutes;
  printf("enter the seconds: ");
 scanf("%d", &seconds);
 hours= seconds/3600;
 minutes= (seconds%3600)/60;
 seconds= seconds%60;
 printf("hours: %d\n", hours);
 printf("minutes: %d\n", minutes);
 printf("seconds: %d\n", seconds);
}*/

#include<stdio.h>
int main()
{
    int minutes;
    scanf("%d", &minutes);
    int hours= minutes/60;
    int remaining_minutes= minutes%60;
    printf("hours: %d\n", hours);
    printf("remaining minutes: %d\n", remaining_minutes);
    
}