//13. Write a program in C to find the sum of the left diagonals of a matrix.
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
    printf("Addition of the left Diagonal elements is : ");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            if(i==j)
            {
                sum=sum+A[i][j];
            }
        }
    }
    printf("%d\n",sum);
    return 0;
}
