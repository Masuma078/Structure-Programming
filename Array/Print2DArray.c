//7. Write a program in C for a 2D array of size 3x3 and print the matrix.
#include<stdio.h>
int main()
{
    int i,j;
    int A[3][3];
    printf("Input elements in the matrix :\n");
    for(int i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            printf("element-[%d],[%d] : ",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("The matrix is :\n\n");
    for(int i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    return 0;
}
