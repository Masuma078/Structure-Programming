//14. Write a program in C to accept two matrices and check whether they are equal.
#include<stdio.h>
int main()
{
    int row1,col1,row2,col2,i,j,same=0;
    printf("Input Rows and Columns of the 1st matrix :");
    scanf("%d%d",&row1,&col1);
    printf("Input Rows and Columns of the 2nd matrix :");
    scanf("%d%d",&row2,&col2);
    if(row1!=row2 || col1!=col2)
    {
        printf("Two matrices are not equal.\n");
        return 0;
    }
    int A[row1][col1],B[row2][col2];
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
    for(i=0 ; i<row2 ; i++)
    {
        for(j=0 ; j<col2 ; j++)
        {
            printf("element - [%d],[%d] : ",i,j);
            scanf("%d",&B[i][j]);
        }
    }
    printf("The first matrix is :\n");
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col1 ; j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    printf("The second matrix is :\n");
    for(i=0 ; i<row2 ; i++)
    {
        for(j=0 ; j<col2 ; j++)
        {
            printf("%d ",B[i][j]);
        }
        printf("\n");
    }
    printf("The Matrices can be compared :\n");
    for(i=0 ; i<row1 ; i++)
    {
        for(j=0 ; j<col1 ; j++)
        {
            if(A[i][j]!=B[i][j])
            {
                same =1;
                break;
            }
        }
    }
    if(same==0)
    {
        printf("Two matrices are equal.\n");
    }
    else
    {
        printf("Two matrices are not equal.\n");
    }
    return 0;
}
