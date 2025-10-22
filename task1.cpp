#include<stdio.h>
int main()
{
int arr[7]={22,33,36,38,40,41};
int min=arr[0], max=arr[0], i;
for(i=1; i<6; i++)
{
if(arr[i]>max)
{
max=arr[i];
}
if(arr[i]<min)
{
min=arr[i];
}
}
printf("maximum value is %d\n",max);
printf("minimum value is %d\n",min);
return 0;
}
