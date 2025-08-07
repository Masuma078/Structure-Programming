//15. Write a program in C to check whether a given matrix is an identity matrix.
#include<stdio.h>
int main()
{
    int row,col,i,j,ident=0;
    printf("Input number of Rows for the matrix : ");
    scanf("%d",&row);
    printf("Input number of Columns for the matrix : ");
    scanf("%d",&col);
    if(row!=col)
    {
        printf("The matrix is not an identity matrix.\n");
        return 0;
    }
    int A[row][col];
    printf("Input elements in the first matrix :\n");
    for(i=0 ; i<row ; i++)
    {
        for(j=0 ; j<col ; j++)
        {
            printf("element - [%d],[%d] : ",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("The matrix is :\n");
    for(i=0 ; i<row ; i++)
    {
        for(j=0 ; j<col ; j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    for(i=0 ; i<row ; i++)
    {
        for(j=0 ; j<col ; j++)
        {
            if(i==j && A[i][j]!=1)
            {
                ident=1;
            }
            else if(i!=j && A[i][j]==0)
            {
                ident=1;
            }
        }
    }
    if(ident==0)
    {
        printf("The matrix is an identity matrix.\n");
    }
    else
    {
        printf("The matrix is not an identity matrix.\n");
    }
    return 0;
}
