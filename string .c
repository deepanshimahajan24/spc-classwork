// #include<stdio.h>
// #include<stdio.h>
// int main()
// {
//   char str1[100],str2[100];
//   int freq[256]={0};
//   int i,isAnagram=1;
//   printf(" enter your first string:");
//   scanf("%99s",str1);
//   printf("enter your second string");
//   scanf("%99s",str2);
//   if(strlen(str1)!=strlen(str2))
//   {
//     isAnagram=0;
//   }
//    else{
//     for(int i=0;str1[i]!='\0';i++) 
//     {
//         freq[(unsigned char)str1[i]]++;
//         freq[(unsigned char)str2[i]]--;
//     }
//     for(i=0;i<256;i++)
//     {
//         if(freq[i]!=0)
//         {
//             isAnagram=0;
//             break;
//         }
//     }
//   }
//   if(isAnagram){
//     printf("strings are in anagram\n");
//   }
//  else{
//     printf("strings are not in anagram\n");
//  }
// }

#include<stdio.h>
#include<limits.h>
int main()
{
    int n,i;
    int arr[100];
    int largest =INT_MIN;
    int second=INT_MIN;
    printf("enter array size : ");
    scanf("%d",&n);
    if(n<1||n>100)
    {
        printf("invalid array size\n");
    }
    printf("enter array elements:");
    for(i=0;i<n;i++)
    {
        if(arr[i]>largest)
        {
            scanf("%d",&arr[i]);
        }
    }
    for(i=0;i<n;i++)
    {
        if(arr[i]>largest)
        {
            second=largest;
            largest=arr[i];
        }
        else if (arr[i]<largest&&arr[i]>second)
        {
            second=arr[i];
        }
    }
    if(second==INT_MIN)
    {
        printf("second largest distinct element does not exist\n");
    }
    else{
        printf("second largest element :%d\n",second);
    }
}