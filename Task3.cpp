#include<stdio.h>
int main() 
{
    int arr[100], n, value, i, j;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i=0; i<n; i++) 
	{
        scanf("%d", &arr[i]);
    }
    printf("Enter the value you want to delete: ");
    scanf("%d", &value);
    for(i=0; i<n; i++) 
	{
        if(arr[i]==value) 
		{
            for(j=i; j<n-1; j++) 
			{
                arr[j]=arr[j+1];
            }
            n--;     
            i--;    
        }
    }
    printf("\nArray after deleting all occurrences of %d:\n", value);
    if(n==0) 
	{
        printf("All elements were deleted the array is now empty\n");
    } 
	else 
	{
        for(i=0; i<n; i++) 
		{
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
    return 0;
}

