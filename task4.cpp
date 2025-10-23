#include <stdio.h>
int main()
{
int arr[100],n,i,temp,start,end;
printf("enter size of array: ");
scanf("%d",&n);
printf("enter %d readings:\n",n);
for(i=0;i<n;i++)
scanf("%d",&arr[i]);
start=0;
end=n-1;
while(start<end)
{
temp=arr[start];
arr[start]=arr[end];
arr[end]=temp;
start++;
end--;
}
printf("reversed readings:\n");
for(i=0;i<n;i++)
printf("%d ",arr[i]);
return 0;
}

