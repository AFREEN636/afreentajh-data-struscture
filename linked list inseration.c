#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*head=NULL;

void create()
{
    struct node*newnode,*temp;
    int n,i;
    printf("enter no of nodes:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data:");
        scanf("%d",&newnode->data);
        newnode->next=NULL;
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

void insertfirst()
{
    struct node*newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("enter data:");
    scanf("%d",&newnode->data);
    newnode->next=head;
    head=newnode;
    printf("node inserted at beginning\n");

}
 void insertposition()
 {
     struct node*newnode,*temp;
     int pos,i;
     printf("enter position:");
     scanf("%d",&pos);
     if(pos<1)
     {
         printf("invalid position\n");
         return;
     }
     newnode=(struct node*)malloc(sizeof(struct node));
     printf("enter data:");
     scanf("%d",&newnode->data);
     if(pos==1)
     {
       newnode->next=head;
       head=newnode;
       return;
     }
     temp=head;
     for(i=1;i<pos-1&&temp!=NULL;i++)
     {
         temp=temp->next;
     }
     if(temp==NULL){
        printf("invalid position\n");
        free(newnode);
        return;
     }
     newnode->next=temp->next;
     temp->next=newnode;
     printf("node inserted at specified position\n");
 }

 void insertend()
 {
     struct node*newnode,*temp;
     newnode=(struct node*)malloc(sizeof(struct node));
     printf("enter data:");
     scanf("%d",&newnode->data);
     newnode->next=NULL;
     if(head==NULL)
     {
         head=newnode;
     }
     else
     {
         temp=head;
         while(temp->next!=NULL)
         {
             temp=temp->next;
         }
         temp->next=newnode;
     }
     printf("node inserted at end\n");
 }

 void display()
 {
     struct node*temp;
     if(head==NULL)
     {
         printf("list is empty\n");
     }
     else
     {
         temp=head;
         printf("lined list:");
         while(temp!=NULL)
         {
             printf("%d->",temp->data);
             temp=temp->next;
         }
         printf("NULL\n");
     }
 }
 int main()
{
    int choice;
    create();
    while(1)
    {
        printf("\n1.insert at beginning");
        printf("\n2.insert at specified position");
        printf("\n3.insert at end");
        printf("\n4.display");
        printf("\n5.exit");
        printf("enter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                insertfirst();
                break;
            case 2:
                insertposition();
                break;
            case 3:
                insertend();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("invalid choice\n");


        }
    }
    return 0;
}
