#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL,*end=NULL;
int count=0;
void create_nodes();
void display();
void insert_beg();
void create_nodes();
{
	int info;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode=NULL)
	{
		printf("overflow");
		return;
	}
	printf("enter data into a node: ");
	scanf("%d",&info);
	newnode->data=info;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=end=newnode;
	}
	else
	{
		end->next=newnode;
		end=newnode;
	}
	count++;
	printf("\nNode is created or added");
}
void display()
{
	struct node *temp;
	if(head=NULL)
	{
		printf("list is empty\n);
		return;
	}
	temp=head;
	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp=temp->next;
	}
	printf("NULL\n");
}
void insert_beg()
{
	int info;
	struct node*new node;
	new node=(struct node*)malloc(size of(struct node));
	if(new node==NULL)
	{
		printf("memory not created");
		return;
	}
	printf("enter data in to node");
	scanf("%d",&info);
	new node->data=info;
	new node->next=head;
	head=new node;
	count++;
	printf("\n node is added");
}
int main()
{
	int ch;
	while(1)
	{
		printf("\n*MENU*");
		printf("\n1.Create \n2.Display \n3.Size of list \n9.exit");
		printf("\nEnter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1: create_nodes(); break;
			case 2: display(); break;
			case 3: printf("\n No.of nodes are : %d",count); break;
			case 4:printf("\n node id created at beginning");break;
			case 9: exit(0);break;
			default: printf("\nInvalid choice");break;
		}
		
	}
	return 0;
}


	
