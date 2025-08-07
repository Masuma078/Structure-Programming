//10. Write a program in C for the multiplication of two square matrices.
#include<stdio.h>
int main()
{
    int row1,col1,row2,col2,i,j,k;
    printf("Input the rows and columns of first matrix : ");
    scanf("%d%d",&row1,&col1);
    printf("Input the rows and columns of second matrix : ");
    scanf("%d%d",&row2,&col2);
    int A[row1][col1],B[row2][col2],C[row1][col2],sum=0;
    printf("Input elements in the first matrix :\n");
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col1 ; j++)
        {
            printf("element - [%d],[%d] : ",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("Input elements in the second matrix :\n");
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col1 ; j++)
        {
            printf("element - [%d],[%d] : ",i,j);
            scanf("%d",&B[i][j]);
        }
    }
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col2 ; j++)
        {
            for(k=0 ; k<col1 ; k++)
            {
                sum=sum+A[i][k]*B[k][j];
            }
            C[i][j]=sum;
            sum=0;
        }
    }
    printf("The First matrix is :\n\n");
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col1 ; j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    printf("\nThe Second matrix is :\n\n");
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col1 ; j++)
        {
            printf("%d ",B[i][j]);
        }
        printf("\n");
    }
    printf("The multiplication of two matrix is :\n\n");
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col2 ; j++)
        {
            printf("%d ",C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
