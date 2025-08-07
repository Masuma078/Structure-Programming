//12. Write a program in C to find the sum of the right diagonals of a matrix.
#include<stdio.h>
int main()
{
    int n,i,j,sum=0;
    printf("Input the size of the square matrix : ");
    scanf("%d",&n);
    int A[n][n];
    printf("Input elements in the first matrix :\n");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            printf("element - [%d],[%d] : ",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("The matrix is :\n");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    printf("Addition of the right Diagonal elements is : ");
    for(i=0 ; i<n ; i++)
    {
        for(j=n-1 ; j>=0 ; j--)
        {
            if(i+j==n-1)
            {
                sum=sum+A[i][j];
            }
        }
    }
    printf("%d\n",sum);
    return 0;
}
