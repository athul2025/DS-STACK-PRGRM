#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front=-1,rear=-1;

void enqueue(int value)
{
if(rear==SIZE-1){
printf("Queue is full");
}else
{if(front==-1)front=0;
rear++;
queue[rear]=value;
printf("%d inserted \n",value);
}
}
void dequeue(){
if(front==-1 || front>rear)
{printf("queue is empty");
}else{printf("%d deleted \n",queue[front]);
front++;
}
}
void display()
{
if (front==-1 || front>rear)
{
printf("Queue is empty");
}else{
printf("Queue elements");
for(int i=front;i<=rear;i++)
{
printf("%d",queue[i]);
}
printf("\n");
}
}
//int main()
//{
//enqueue(10);
//enqueue(20);
//enqueue(30);
//display();
//dequeue();
//display();
//enqueue(40);
//display();
//return 0;
//}

int main(){
int choice,value;
while(1){
printf("\n--Queue menu----\n");
printf("1.Enqueue \n 2.Dequeue \n 3.Display \n 4. Exit \n");
printf("Enter your choice : ");
scanf("%d",&choice);

switch(choice)
{
case 1:
	printf("Enter value for enqueue : ");
	scanf("%d",&value);
	enqueue(value);
	break;
case 2:
     dequeue();
        break;
case 3:
	display();
	break;
case 4:
	return 0;
default:
printf("Invalid choice: \n");
}
}
}

