/*#include <stdio.h>
int main()
{
    int a=15;
    int b=2;
    float c= (float)a/b;
    printf("%.2f", c);

}*/

/*#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d", &a, &b,&c);
float average=(float)(a+b+c)/3;
printf("%f", average);
}*/

// compound interest in C
#include<stdio.h>
#include<math.h>
int main()
{
    int p,r,t;
    printf("enter the principle amount, rate of interest and time in years: ");
    scanf("%d %d %d", &p, &r, &t);

    float amount= (float)(p*pow((1+r/100),t));

    printf("%.2f\n", amount);
    float ci= amount - p;
    printf("%.2f\n", ci);
}