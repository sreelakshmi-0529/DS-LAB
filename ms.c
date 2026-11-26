#include <stdio.h>
int main() 
{
int n1,n2,i,j,k;
printf("Enter the size of array: ");
scanf("%d",&n1);
int a[n1];
printf("Enter array elements: ");
for(i=0;i<n1;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n1-1;i++)
{
for(j=i+1;j<n1;j++)
{
if(a[i]>a[j])
{
int temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
printf("Sorted array: ");
for(i=0;i<n1;i++)
{
printf("%d \n",a[i]);
}
printf("Enter the size of second array: ");
scanf("%d",&n2);
int b[n2];
int c[n1+n2];
printf("Enter array elements: ");
for(i=0;i<n2;i++)
{
scanf("%d",&b[i]);
}
for(i=0;i<n2-1;i++)
{
for(j=i+1;j<n2;j++)
{
if(b[i]>b[j])
{
int temp1=b[i];
b[i]=b[j];
b[j]=temp1;
}
}
}
printf("Sorted array: ");
for(i=0;i<n2;i++)
{
printf("%d\n",b[i]);
}
i=0;
j=0;
for(k=0;k<n1+n2;k++)
{
if(i<n1 && j<n2)
{
if(a[i]<b[j])
{
c[k]=a[i];
i++;
}
else
{
c[k]=b[j];
j++;
}
}
else if(i<n1)
{
c[k]=a[i];
i++;
}
else 
{
c[k]=b[j];
j++;
}
}
printf("Merged sorted array: ");
for(i=0;i<n1+n2;i++)
{
printf("%d",c[i]);
}
}





