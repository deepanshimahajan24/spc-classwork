/* #include<stdio.h>
int main()
{
    int a=15,b=20,c=25;
    printf(" before swapping:a=%d, b=%d, c=%d", a, b, c);

    
    int temp; 
    temp = a;
    a= b;
    b =c;
    c= temp;
    printf("after swapping :a=%d, b=%d, c=%d", a, b, c);

} */
// swap the variables without using third variable

/*#include<stdio.h>
int main()
{
    int a=13,b=12;
    printf(" before swapping:a=%d, b=%d", a, b);
    a= a+b;
    b= a-b;
    a= a-b;    
    printf(" after swapping:a=%d, b=%d", a, b);

}*/

// swap the variables without using third variable with pointers
/*#include<stdio.h>
int main()
{
    int a =24, b=12;
    int *p1=&a, *p2=&b;
    printf(" before swapping:a=%d, b=%d", *p1, *p2);
    printf(" address of a=%p, address of b=%p", p1, p2);
    *p1= *p1+*p2;
    *p2= *p1-*p2;
    *p1= *p1-*p2;
    printf(" after swapping:a=%d, b=%d", *p1, *p2);
}*/
 // armstrong number
 #include<stdio.h>
 int main()

{
    int num, original_num, sum=0, rem;
    printf("enter the number\n");
    scanf("%d", &num);
    original_num= num;
    while(num>0)
    {
        rem= num%10;
        sum= sum+ (rem*rem*rem);
        num= num/10;
    }
    if(original_num== sum)
    {
        printf("armstrong number\n");
    }
    else
    {
        printf("not a armstrong number\n");
    }
}