//4. Write a program in C to count the total number of duplicate elements in an array.
#include<stdio.h>
int main()
{
    int n,count=0;
    scanf("%d",&n);
    int arr[n],visited[n];
    for(int i=0 ; i<n ; i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0 ; i<n ; i++)
    {
        visited[i]=0;
    }
    for(int i=0 ; i<n ; i++)
    {
        if(visited[i]==1)
        {
            continue;
        }
        int found=0;
        for(int j=i+1 ; j<n ; j++)
        {
            if(arr[i]==arr[j] && visited[j]==0)
            {
                visited[j]=1;
                found=1;
            }
        }
        if(found==1)
        {
            count++;
            visited[i]=1;
        }
    }
    printf("%d\n",count);
    return 0;
}
