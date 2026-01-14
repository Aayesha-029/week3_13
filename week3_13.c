#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;

struct node *crt_node(int val)
{
  struct node *newn=(struct node *)malloc(sizeof(struct node));
  newn->data=val;
  newn->next=NULL;
};

void create()
{
struct node *newnode,*temp;
int i,n,val;
printf("Enter Total no. of nodes\n");
scanf("%d",&n);

  for(i=0;i<n;i++)
  {
    printf("Enter Node %d value:",i+1);
    scanf("%d",&val);
    newnode=crt_node(val);
  
  if(head==NULL)
   {
    head=newnode;
   
   }
   else{
      temp=head;
      while(temp->next!=NULL)
      {
        temp=temp->next;

      }
      temp->next=newnode;
   }
}
}

void ins_beg()
{   
    int val;
    struct node *newnode;
    printf("enter value\n");
    scanf("%d",&val);
    newnode=crt_node(val);
    newnode->next=head;
    head=newnode;
}

void display()
{   struct node *temp;
    if(head==NULL)
    {
        printf("List is Empty\n");
    }
    temp=head;
    printf("Link List:");
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

void delete_end()
{
    if(head==NULL)
     {
        printf("List is Empty");

     }
     if(head->next==NULL)
     {
        printf("Last node is deleted:%d",head->data);
        free(head);
        head=NULL;
        return;
     }
     struct node *temp=head;
     struct node *prev=NULL;
     while(temp->next!=NULL)
     {
        prev=temp;
        temp=temp->next;
     }
     prev->next=NULL;
     printf("Last node is deleted :%d",temp->data);
     free(temp);
     

}
     


int main()
{
int ch;
  
while(1)
  {
   printf("\n<-----Singly Linked List------>\n");
   printf("\n1.create \n2.Insert at Beginning \n3.Display \n4.Delete at End\n5.Exit\n");
   printf("enter your choice\n");
   scanf("%d",&ch);
    
   switch(ch)
    {
     case 1:create();
     break;
     case 2:ins_beg();
     break;
     case 3:display();
     break;
     case 4:delete_end();
     break;
     case 5:exit(0);
    
     deafulat:printf("enter valid choice");
    }
  }
  return 0;
}