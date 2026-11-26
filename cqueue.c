#include <stdio.h>
int main()
{
int q[5];
int front= -1,rear = -1;
int ch,value,i;
while(1)
{
printf("\n1.Insert");
printf("\n2.Delete");
printf("\n3.Display");
printf("\n4.Exit");
printf("\n Enter choice:");
scanf("%d",&ch);
}
switch(ch)
{
case 1:
printf("Enter value: ");
scanf("%d",&value);
if(front == -1)
front = rear = 0;
else
rear=(rear + 1) % 5;
q[rear]= value;
break;
case 2:
if(front==-1)
printf("Queue is empty");
else
{
printf("Deleted: %d",q[front]);
if(front==rear)
front= rear= -1;
else
front=(front+1)%5;
}
break;
case 3:
if(front==-1)
printf("Queue is empty");
else
{
i=front;
while(1)
{
printf("%d",q[i]);
if(i==rear)
break;
case 4:
return 0;
default:
printf("Invalid choice");
}
}
}
}

