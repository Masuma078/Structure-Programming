//11. Write a program in C to find the transpose of a given matrix.
#include<stdio.h>
int main()
{
    int row,col,i,j;
    printf("Input the rows and columns of the matrix : ");
    scanf("%d%d",&row,&col);
    int A[row][col],transpose[row][col];
    printf("Input elements in the first matrix :\n");
    for(i=0 ; i<row ; i++)
    {
        for(j=0 ; j<col ; j++)
        {
            printf("element - [%d],[%d] : ",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    for(i=0 ; i<row ; i++)
    {
        for(j=0 ; j<col ; j++)
        {
            transpose[j][i]=A[i][j];
        }
    }
    printf("The matrix is :\n\n");
    for(i=0 ; i<row ; i++)
    {
        for(j=0 ; j<col ; j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    printf("The transpose of a matrix is :\n\n");
    for(i=0 ; i<col ; i++)
    {
        for(j=0 ; j<row ; j++)
        {
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}
