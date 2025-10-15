//queue using linked list
#include<stdio.h>
#include<stdlib.h>
struct queue
{
	int data;
	struct queue *next;
};
typedef struct queue Q;
Q *front=NULL,*rear=NULL;
Q *create();
void enque();
void deque();
void display();
Q *create()
{
	Q *new=(Q*)malloc(sizeof(Q));
	printf("enter data:");
	scanf("%d",&new->data);
	new->next=NULL;
	return new;
}
void enque()
{
	Q *new=create()
	if(front==NULL)
	front=rear=new;
	else
	{
		rear->next=new;
		rear=new;
	}
}
void deque()
{
	if(front==NULL)
	printf("queue is underflow");
	else
	{
		Q *temp=front;
		if(front==rear)
		front=rear=NULL;
		else
		{
			front=front->next;
		}
		printf("%d is removed\n",temp->data);
		free(temp);
	}
}
void display()
{
	Q *t=front;
	if(front==NULL)
	printf("queue is empty\n");
	else
	{
		while(t!=rear)
		{
			printf("%d\t",t->data);
			t=t->next;
		}
		printf("%d\n",t->data);
	}
}
int main()
{
	int ch;
	do{
		printf("1.enque\n");
		printf("2.deque\n");
		printf("3.diplay\n");
		printf("enter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:enque();
			       break;
			case 2:deque();
			       break;
			case 3:display();
			       break;
			default:exit(0)
		}
	}while(1);
}

