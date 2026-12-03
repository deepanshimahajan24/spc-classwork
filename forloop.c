// #include<stdio.h>
// int main()
// {
//     for(int i=1;i<=6;i++)
//     {
//         printf("hello world\n");
//         printf("hellow\n");
//     }
// }

// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++) //n hai vo batata hai kitni baar print hoga
//     {
//         printf("hi\n");
//     }
// }

// print n no
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     for( int i=1;i<=n;i++ )
//     {
//         printf("%d",n);
//     }
// }

//reverse loop
// #include<stdio.h>
// int main()
// {
//     for( int i=100; i>=1; i--)
//     {
//         printf(" %d ",i);
//     }
// }

//odd no
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         if(i%2==1)
//         printf("%d ",i);
//     }



// }

// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",n);
//     for(int i=1;i<=n;i++)
//     {
//         if(i%3==0||i%5==0)
//         {
//             printf("%d ",i);
//         }
//     }
// }


// factor of number
// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<n;i++)
//     {
//         if(n%i==0)
//         {
//             if(i!=n)
//             {
//                 printf("%d ",i);
//             }

//         }
        
//     }
// }

//highest factor
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int fact=1;
//     int i;
//     for( i=1;i<n;i++)
//     {
//         if(n%i==0){
//         fact=i;}
//     }  
// printf("%d ",fact);

// }

//highest factor but better code
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int fact=1;
//     for (int i=n-1;i>=1;i--)
//     {
//         if(n%i==0)
//         {
//             fact=i;
//             break;
//         }
//     }
//     printf("%d",fact);
// }

// composite no &prime no
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int x=1;//prime
//     for(int i=2;i<=n-1;i++)
//     {
//         if(n%i==0)
//         {
//             printf("Composite\n");
//             x=0;
//             break;
//         }
//     }
//     if(x==1) printf("prime\n");

// }

//odd no 1to100
// #include<stdio.h>
// int main()
// {
//      int n;
//     scanf("%d",&n);
//      for(int i=1;i<=n;i++)
//      {
//          if(i%2==1)
//          {
//              printf("%d ",i);
//          }
//      }
//    //or
//    for(int i=1;i<=100;i++)
//    {
//     if(i%2==0) continue;
//     printf("%d ",i);
//    }
// }

