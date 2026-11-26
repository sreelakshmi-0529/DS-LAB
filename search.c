#include <stdio.h>
int main()
{
int n,s,i;
printf("enter no of elements");
scanf("%d",&n);
int arr[n];
printf("enter array elements");
for(i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
printf("enter the element to search");
scanf("%d",&s);
for(i=0;i<n;i++)
{
if(arr[i]==s)
{
printf("element found");
break;
}
else if (arr[i]==n)
{
printf("not found");
}
}
}
