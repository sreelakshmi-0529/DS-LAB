#include <stdio.h>
int main()
{
int a,b,c;
a=5;
b=10;
printf("before swapping : %d %d", a,b);
c=a;
a=b;
b=c;
printf("after swapping : %d %d", a,b);
}
