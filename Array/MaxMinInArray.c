//5. Write a program in C to find the maximum and minimum elements in an array
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++)
    {
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    for(int i=1 ; i<n ; i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    int min=arr[0];
    for(int i=1 ; i<n ; i++)
    {
        if(min>arr[i])
        {
            min=arr[i];
        }
    }
    printf("Maximum element is : %d\nMinimum element is : %d\n",max,min);
    return 0;
}
