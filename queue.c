#include <stdio.h>
int main()
{
int n,front=-1,rear=-1;
int choice,value,i;
printf("Enter size of queue:");
scanf("%d",&n);
int queue[n];
while(1)
{
printf("\n Queue Menu \n");
printf("1.Enqueue \n");
printf("2.Dequeue \n");
printf("3.Display  \n");
printf("4.Exit \n");
printf("Enter your choice: \n");
scanf("%d",&choice);
switch(choice)
{
case 1:
if(rear == n-1)
{
printf("Queue overflow! \n");
}
else
{
printf("Enter value:");
scanf("%d",&value);
if(front == -1)
{
front=0;
}
rear++;
queue[rear]=value;
printf("Successfully inserted: %d\n",value);
}
break;
case 2:
if(front == -1 || front > rear)
{
printf("Queue underflow! Queue is empty. \n");
front = -1;
rear = -1;
}
else {
printf("Deleted element: %d\n",queue[front]);
front++;
}
break;
case 3:
if(front == -1 || front > rear)
{
printf("Queue is empty! \n");
}
else
{
printf("Queue elements: \n");
for(int i = front;i <= rear;i++)
{
printf("%d",queue[i]);
}
}
break;
case 4:
break;
default:
printf("Invalid choice! Please enter a valid option \n");
}
}
}




