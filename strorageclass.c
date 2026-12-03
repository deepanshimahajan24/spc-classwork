/*#include<stdio.h>
struct student{
   long long rollno;
    float marks;
};
int main()
{
    struct student s1;
    s1.rollno = 2610990235;
    s1.marks = 90.5;
    printf("Roll No: %lld\n", s1.rollno);
    printf("Marks: %f\n", s1.marks);
    return 0;
}*/

/*#include<stdio.h>
struct student{
    long long rollno;
    float marks;
};
int main()
{
    struct student s1;
    printf("enter roll no\n");
    scanf("%lld",&s1.rollno);
    printf("enter marks\n");
    scanf("%f",&s1.marks); 
    printf("Roll No: %lld\n", s1.rollno);
    printf("Marks: %f\n", s1.marks);
    return 0;
}*/


/*#include<stdio.h>
struct student{
    char name[100];
    long long rollno;
    float marks;
};
int main(){
    struct student s1;
    printf("enter name\n");
    scanf("%99s",s1.name);
    printf("enter roll no\n");
    scanf("%lld",&s1.rollno);
    printf("enter marks\n");
    scanf("%f",&s1.marks);
    printf("Name: %s\n", s1.name);
    printf("Roll No: %lld\n", s1.rollno);
    printf("Marks: %f\n", s1.marks);
     
    struct student s2;
    printf("enter name\n");
    scanf("%99s",s2.name);
    printf("enter roll no\n");
    scanf("%lld",&s2.rollno);
    printf("enter marks\n");
    scanf("%f",&s2.marks);
    printf("Name: %s\n", s2.name);
    printf("Roll No: %lld\n", s2.rollno);
    printf("Marks: %f\n", s2.marks);
     
    struct student s3;
    printf("enter name\n");
    scanf("%99s",s3.name);
    printf("enter roll no\n");
    scanf("%lld",&s3.rollno);
    printf("enter marks\n");
    scanf("%f",&s3.marks);
    printf("Name: %s\n", s3.name);
    printf("Roll No: %lld\n", s3.rollno);
    printf("Marks: %f\n", s3.marks);

}*/

#include<stdio.h>
struct student{
    int roll no;
    char name[50];
    float marks;
};
int main(){
    struct student s[5];
    int i;
    for(i=0;i<5;i++)
    {
     printf("enter roll no\n");
     scanf("%d",&s[i].rollno);
        printf("enter name\n");
        scanf("%49s",s[i].name);
        printf("enter marks\n");        
        scanf("%f",&s[i].marks);
    }
    
}