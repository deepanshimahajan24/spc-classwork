// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     // char name[]="Deepanshi";
//     // printf("%s\n",name);

//     // char name[10]={'d','e','e','p','a','n','s','h','i'};
//     // printf("%s\n",name);
//     // char name[50];
//     // scanf("%49s",name);
//     // printf("%s",name);

//     //fgets to read string with spaces
//     // char name[];
//     // fgets(name, sizeof(name), stdin);
//     // printf("%s",name);

//     // char name[10];
//     // fgets(name, sizeof(name), stdin);
//     // printf("%s",name);

//     // char name[10];
//     // fgets(name, sizeof(name), stdin);
//     // for(int i=0; i<strlen(name); i++)
//     // {
//     //     printf("%c\n",name[i]);
//     // }

//     //copying string
//     // char name[]="string class";
//     // char name1[50];
//     // strcpy(name1, name);
//     // printf("%s",name1);

//     //comparing string
//     // char name[]="divya";
//     // char name1[]="diya";
//     // int result = strcmp(name, name1);
//     // printf("Result of comparison: %d\n", result);

      
//      return 0;
// }

// find vowel and consonant in string
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char str[100];
//     int vowel=0, consonant=0;
//     scanf("%99s",str);
//     // fgets(str, sizeof(str), stdin);
//     for(int i=0; i<strlen(str); i++)
//     {
//         if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' || str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U')
//         {
//             vowel++;
//         }
//         else
//         {
//             consonant++;
//         }
//     }
//     printf("Vowels: %d\n", vowel);
//     printf("Consonants: %d\n", consonant);
//     return 0;
// }
//count digits,alpahbets and special characters in string
/*#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int digit=0,alphabet=0,special=0;
    scanf("%99s",str);
    for(int i=0; i<strlen(str); i++)
    {
        if(str[i]>='0' && str[i]<='9')
        {
            digit++;
        }
        else if((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z'))
        {
            alphabet++;
        }
        else
        {
            special++;
        }
        
    }
    printf("Digits: %d\n", digit);
    printf("Alphabets: %d\n", alphabet);
    printf("Special Characters: %d\n", special);

}*/

//calculate4 digits alphabets and special characters in string using fgets
// 
// #include<stdio.h>
// #include<string.h>  
// int main()
// {
//     char str[100];
//     int digit=0,alphabet=0,special=0;
//     fgets(str, sizeof(str), stdin);
//     for(int i=0; i<strlen(str); i++)
//     {
//         if(str[i]>='0' && str[i]<='9')
//         {
//             digit++;
//         }
//         else if((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z'))
//         {
//             alphabet++;
//         }
//         else
//         {
//             special++;
//         }
        
//     }
//     printf("Digits: %d\n", digit);
//     printf("Alphabets: %d\n", alphabet);
//     printf("Special Characters: %d\n", special);

// }
//reverse a string without using strrev function
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char str[100];
//     int len;
//     scanf("%99s",str);
//     len=strlen(str);
//     for(int i=len-1;i>=0;i--)
//     {
//         printf("%c",str[i]);
//     }
//     printf("\n");
// }

//palindrome string
#include<stdio.h>
#include<string.h>
int main()
{
    
}