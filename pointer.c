#include<stdio.h>
int sumarray( int *arr, int n);
int main ()
{
    int arr[5],n,i;
    int sum;
    printf("enter number of elements:");
    scanf("%d",&n);
    printf("enter element:/n"n);
    for(i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    sum=sumarray(arr,n);
    printf("sum of array elements =%d\n",sum);
    return 0;

}
int sumarray(int *arr,int n)
{
    int i,sum=0;
    for (i=0; i<n; i++)
    {
        sum=sum+ *(arr+i);

    }
    return sum;
}