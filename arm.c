#include <stdio.h>
int main()
{
int n,sum=0,r,a;
printf("enter a num");
scanf("%d",&n);
a=n;
while(n!=0)
{
r=n%10;
sum=sum+r*r*r;
n=n/10;
}
if(sum==a)
{
printf("armstrong");
}
else
{
printf("not armstrong");
}
}
