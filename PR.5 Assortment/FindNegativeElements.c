#include<stdio.h>
int main()
{
    int i,size;
    printf("Enter the array's size: ");
    scanf("%d",&size);
    int arr[size];
    printf("\nEnter the array's elements :\n");
   
    for(i=0;i<size;i++)
    {
        printf("a[%d] = ",i);
        scanf("%d",&arr[i]);
    }
    
    printf("\nNegative elements from an Array:");
    for(i=0;i<size;i++)
    {
        if(arr[i]<0)
        {
            printf("%d ",arr[i]);
        }
    }
    return 0;
}