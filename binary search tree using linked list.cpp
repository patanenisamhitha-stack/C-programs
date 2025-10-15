//
#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *left,*right;
};
typedef struct node NODE;
NODE *root=NULL;
NODE *create();
void insert();
void delete();
void traverse(NODE*);
NODE *create()
{
	NODE *new=(NODE*)malloc(sizeof(NODE));
	printf("enter data:");
	scanf("%d",&new->data);
	return new;
}
void insert()
{
	NODE *new=create(),*temp;
	if(root==NULL)
	root=new;
	else
	temp=root;
    while(temp!=NULL)
	{
		ptr=temp;
		if(new->data<temp->data)
		temp=temp->left;
		else
		temp=temp->right;
			
	}
	if(new->data<ptr->data)
	ptr->left=new;
	else
	ptr->right=new;
}
void delete()
{
	if(root==NULL)
	printf("Tree is empty\n");
	else
	{
		int data;
		NODE *temp=root,*ptr;
		printf("enter data to delete:");
		scanf("%d",&data);
		while(temp->left!=NULL||temp->right!=NULL)
		{
			if(data==temp->data)
			  break;
			else if(data<temp->data)
			{
				ptr=temp;
				temp=temp->left;
			}
			else
			{
				ptr=temp;
				temp=temp->right;
			}
		}
		if(temp->left==NULL&&temp->right==NULL)
		{
			if(data<ptr->data)
			{
				ptr->left=NULL;
			}
			else
			{
				ptr->right=NULL;
			}
			printf("%d is removed\n",temp->data);
			free(temp);
		}
		else if(temp->left!=NULL&&temp->right=NULL)
		{
			if(data<ptr->data)
			{
				ptr->left=temp->left;
			}
			else
			{
				ptr->right=temp->left;
			}
			printf("%d is removed\n",temp->data);
			free(temp);
		}
		else if(temp->left=NULL&&temp->right!=NULL)
		{
			if(data<ptr->data)
			{
				ptr->left=temp->right;
			}
			else
			{
				ptr->right=temp->right;
			}
			printf("%d is removed\n",temp->data);
			free(temp);
		}
		else
		{
			NODE *p=findpredecessor(temp->left);
			int t=p->data;
			p->data=temp->data;
			temp->data=t;
			printf("%d is removed\n",temp->data);
			free(temp);
		}
	}
}
NODE *findpredecessor(NODE *t)
{
	NODE *p=t,*pt;
	while(p->right!=NULL)
	{
		pt=p;
		p=p->right;
	}
	if(p->left!=NULL)
	{
		pt->right=p->left;
	}
	else
	{
		p->right=NULL
	}
	return p;
}
void traverse(NODE *t)
{
	if(t!=NULL)
	{
		traverse(t->left);
		printf("%d\t",t->data);
		traverse(t->right);
	}
}
int main()
{
	int ch;
	do
	{
		printf("1.insert\n2.delete\n3.traverseenter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:insert();
			break;
			case 2:delete();
			break;
			case 3:if(root==NULL)
			       printf("Tree is empty");
			       else
			       traverse(root);
			       printf("\n");
			       break;
			default:exit(0);
		}
	}while(1);
}
