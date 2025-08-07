//8. Write a program in C for adding two matrices of the same size.
#include<stdio.h>
int main()
{
    int n;
    printf("Input the size of the square matrix (less than 5): ");
    scanf("%d",&n);
    int A[n][n],B[n][n],C[n][n];
    int i,j;
    printf("Input elements in the first matrix :\n");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            printf("element -[%d],[%d]: ",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("Input elements in the second matrix :\n");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            printf("element -[%d],[%d]: ",i,j);
            scanf("%d",&B[i][j]);
        }
    }
    printf("The First matrix is :\n\n");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    printf("The Second matrix is :\n\n");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            printf("%d ",B[i][j]);
        }
        printf("\n");
    }
    printf("The Addition of two matrix is :\n\n");
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            C[i][j]=A[i][j]+B[i][j];
            printf("%d ",C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
