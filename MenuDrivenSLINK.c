#include<stdio.h>
#include<stdlib.h>

struct Node
{
	int data;
	struct Node *next;
};
struct Node *start=NULL;

void insertAtB(int);
void insertAtE(int);
void deleteAtB();
void deleteAtE();
int countNode();
void insertAtSP(int,int);
void deleteAtSP(int);
void showAll();
int searchNode(int);
void showAll2(struct Node*);

void main()
{
  int c,x,p;
  
M:
printf("\n\n.............MENU.............\n\n");
printf("1. Insert at Beginning.\n");
printf("2. Insert at Ending.\n");
printf("3. Insert at Specific Position.\n");
printf("4. Delete at Beginning.\n");
printf("5. Delete at Ending.\n");
printf("6. Delete at Specific Position.\n");
printf("7. Search Node.\n");
printf("8. ShowAll.\n");
printf("9. ShowAll2(reverse order).\n");

printf("\nEnter your Choice:\n");
scanf("%d",&c);

if(c>=1 &&c<=9)
{
	switch (c)
	{
		case 1:printf("Enter Data\n");
		scanf("%d",&x);
		insertAtB(x);
		goto M;
		
		case 2:printf("Enter Data\n");
		scanf("%d",&x);
		insertAtE(x);
		goto M;
		
		case 3:printf("Enter Data and position\n");
		scanf("%d %d",&x,&p);
		insertAtSP(x,p);
		goto M;
		
		case 4:
		deleteAtB();
        goto M;
		
		case 5:
		deleteAtE();
		goto M;
		
		case 6:printf("Enter Position\n");
		scanf("%d",&p);
		deleteAtSP(p);
		goto M;
		
		case 7:printf("Enter Data\n");
		scanf("%d",&x);
		printf("%d ",searchNode(x));
		goto M;
		
		case 8:showAll();
		goto M;
		
		case 9:showAll2(start);
		goto M;
	}
}
else
{
	printf("invalid choice\n");
}
}
void insertAtB(int x)
{
	struct Node *temp=malloc(sizeof(struct Node));
	if(temp==NULL)
	{
		printf("no space...\n");
		return;
	}
	
	temp->data=x;
	temp->next=start;
	start=temp;
}

void insertAtE(int x)
{
	if(start==NULL)
	{
		insertAtB(x);
		return;
	}
	struct Node *temp1=start;
	while(temp1->next!=NULL)
	{
		temp1=temp1->next;
	}
	struct Node *temp=malloc(sizeof(struct Node));
	temp->data=x;
	temp->next=NULL;
	temp1->next=temp;
	
}

void deleteAtB()
{
	if(start==NULL)
	{
		printf("list is empty\n");
		return;
	}
	struct Node *temp1=start;
	start=start->next;
	free(temp1);
}

void deleteAtE()
{
	if(start==NULL||start->next==NULL)
	{
		deleteAtB();
		return;
	}
	struct Node *temp1=start;
	struct Node *temp2=start;
	while(temp1->next->next!=NULL)
	{
		temp1=temp1->next;
	}
	temp1->next=NULL;
	free(temp1->next);
}

int countNode()
{
	struct Node *temp1=start;
	int c=0;
	while(temp1!=NULL)
	{
		c++;
		temp1=temp1->next;
	}
	return c;
}

void insertAtSP(int x,int p)
{
	if(p<=1)
	{
		insertAtB(x);
		return;
	}
	if(p>countNode())
	{
		insertAtE(x);
		return ;
	}
	struct Node *temp=malloc(sizeof(struct Node));
	temp->data=x;
	struct Node *temp1=start;
	for(int i=1;i<p-1;i++)
	{
		temp1=temp1->next;
	}
	temp->next=temp1->next;
	temp1->next=temp;
	
}

void deleteAtSP(int p)
{
	if(p<=1)
	{
		deleteAtB();
		return;
	}
	
	if(p>countNode())
	{
		deleteAtE();
		return;
	}
	struct Node *temp1=start;
	struct Node *temp2=start;
	for(int i=1;i<p-1;i++)
	{
		temp1=temp1->next;
	}
	temp2=temp1->next->next;
	
	
	free(temp1->next);
	temp1->next=temp2;
}
void showAll()
{
	struct Node *temp1=start;
	while(temp1!=NULL)
	{
		printf("%d\n",temp1->data);
		temp1=temp1->next;
	}
}

void showAll2(struct Node *temp)
{
	if(temp==NULL)
	return;

     showAll2(temp->next);
	 printf("%d\n",temp->data);
}
int searchNode(int se)
{
	int index= -1;
	struct Node *temp1=start;
	while(temp1!=NULL)
	{
		index++;
		if(temp1->data==se)
		{
			return index;
		}
		temp1=temp1->next;
	}
	return -1;
}

