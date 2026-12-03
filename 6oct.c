// c program to find element in an array
//linear search
/*#include <stdio.h>
int main()
 {
    int n,arr[n],i , search, found = 0;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number to search: ");
    scanf("%d", &search);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == search)
        {
            found = 1;
            break;
        }
    }
    if (found)
        printf("%d is present in the array at index %d.\n", search, i);
    else
        printf("%d is not present in the array.\n", search);
    return 0;*/

    /*// c program to write smallest number
    #include <stdio.h>
    int main() 
    {
        int n, arr[n], i, smallest;
        printf("Enter number of elements in the array: ");
        scanf("%d", &n);
        for (i = 0; i < n; i++)
        {
            scanf("%d", &arr[i]);
        }
        smallest = arr[0];
        for (i = 1; i < n; i++)
        {
            if (arr[i] < smallest)
            {
                smallest = arr[i];
            }
        }
        printf("The smallest number in the array is: %d\n", smallest);
        return 0;
    }*/

    // c program to count positive , negative and zero numbers in an array
    /*#include <stdio.h>
    int main()
    {
        int n, arr[n], i, positiveCount = 0, negativeCount = 0, zeroCount = 0;
        printf("Enter number of elements in the array: ");
        scanf("%d", &n);
        for (i = 0; i < n; i++)
        {
            scanf("%d", &arr[i]);
        }
        for (i = 0; i < n; i++)
        {
            if (arr[i] > 0)
                positiveCount++;
            else if (arr[i] < 0)
                negativeCount++;
            else
                zeroCount++;
        }
        printf("Positive numbers: %d\n", positiveCount);
        printf("Negative numbers: %d\n", negativeCount);
        printf("Zeroes: %d\n", zeroCount);
        return 0;
    }*/

    /*// matrix using array
    #include <stdio.h>
    int main()
    {
        int matrix[3][3];

        for(int row=0; row<3; row++)
        {
            for(int col=0; col<3; col++)
            {
             scanf("%d", &matrix[row][col]);
            }
        }
        printf("The matrix is:\n");
        for(int row=0; row<3; row++)
        {
            for(int col=0; col<3; col++)
            {
                printf("%d ", matrix[row][col]);
            }
            printf("\n");
        }
    }*/

// c program to replace 1 with 0 and 0 with 1 in a matrix
 /* #include<stdio.h>
  int main()
  {
    int matrix[3][3];

    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }
    printf("The modified matrix is:\n");
    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3; col++)
        {
            if(matrix[row][col] == 1)
                matrix[row][col] = 0;
            else if(matrix[row][col] == 0)
                matrix[row][col] = 1;

            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }
    return 0;
}*/
// sum of diagonal elements of a matrix
/*#include <stdio.h>
int main()
{
    int matrix[3][3], sum = 0;

    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }
    for(int col=0; col<3; col++)
    {
        sum += matrix[col][col]; // Summing diagonal elements
    }
    printf("The sum of diagonal elements is: %d\n", sum);
    return 0;

}*/

// C PROGRAM TO PRINT THE DIAGONALS OF MATRIX
/*#include <stdio.h>
int main()
{
    int matrix[3][3];

    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }
    printf("The diagonal elements are:\n");
    for(int col=0; col<3; col++)
    {
        printf("%d ", matrix[col][col]); // Printing diagonal elements
    }
    printf("\n");
    return 0;
}*/

// find element in a matrix
/*#include <stdio.h>
int main()
{
    int matrix[3][3], search, found = 0;

    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }
    printf("Enter the number to search: ");
    scanf("%d", &search);
    for(int row=0; row<3; row++)
    {
        for(int col=0; col<3; col++)
        {
            if(matrix[row][col] == search)
            {
                found = 1;
                break;
            }
        }
    }
    if(found)
        printf("%d is present in the matrix.\n", search);
    else
        printf("%d is not present in the matrix.\n", search);
    return 0;
}*/