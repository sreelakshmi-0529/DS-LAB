#include <stdio.h>
int main()
{
int ,n,i;
int first=0,second=0,third=0;
printf("enter no of elements");
scanf("%d",&n);
int arr[n];
printf("enter array elements");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
if(arr[i]>first)
{
third=second;
second=first;
first=arr[i];
}
else if(arr[i]>second)
{
third=second;
second=arr[i];
}
else if(arr[i]>third)
{
third=arr[i];
}
}
printf("third largest=%d",third);
