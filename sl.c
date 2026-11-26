#include <stdio.h>
int main()
{
int a[100],n,i;
int smallest,largest;
printf("enter no of elements: ");
scanf("%d",&n);
printf("enter elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
smallest=largest=a[0];
for(i=1;i<n;i++)
{
if(a[i]>largest)
{
largest=a[i];
}
if(a[i]<smallest)
{
smallest=a[i];
}
}
printf("largest element= %d",largest);
printf("smallest element= %d",smallest);
}

