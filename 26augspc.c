#include <stdio.h>
int main()
{
  int a,b,c ;
  printf("enter a\n");
  scanf("%d", &a);
  printf("enter b\n");
  scanf("%d" , &b);
  printf ("enter c\n");
  scanf("%d", &c);

  
    if (a>b && a>c)
  { 
    printf(" a is max ");
  }
   else if (b>a && b>c)
   {
    printf(" b is max");
   }
   else  {
      printf("c is max");
   }
   

}