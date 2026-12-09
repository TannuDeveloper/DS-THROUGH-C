#include<stdio.h>
#include<stdlib.h>
// Structure of Linked List
struct node
{
    int info;
    struct node *link;
};

// Function Declaration
struct node *create_link_list(struct node *);
struct node *create_node(int);
struct node *delete_from_beginning(struct node *);
struct node *delete_from_end(struct node *);
struct node *delete_from_position(struct node *);
struct node *delete_by_value(struct node *);
void display(struct node *);
// Main Function
int main()
{
    struct node *start=NULL;
    int choice;
    while(1)
    {
        printf("Enter 1:create linked list\n");
        printf("Enter 2:Delete from beginning\n");
        printf("Enter 3:Delete from end\n");
        printf("Enter 4:delete from position\n");
        printf("Enter 5:delete by value\n");
        printf("Enter 6:display all value\n");
        printf("Enter 10:exit\n");
        printf("Enter your choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: start= create_link_list(start);
                    break;
            case 2: start=delete_from_beginning(start);
                    break;
            case 3: start=delete_from_end(start);
                    break;
            case 4: start=delete_from_position(start);
                    break;
            case 5: start=delete_by_value(start);
                    break;
            case 6: display(start);
                    break;
            case 10:exit(1);
            default:printf("Invalid choice\n");
        }
    }
    return 0;
}

// Create Node
struct node *create_node(int value)
{
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->info=value;
    temp->link=NULL;
    return temp;
}

// Create Linked List
struct node *create_link_list(struct node *start)
{
    struct node *newnode,*p;
    int value,n;
    // Enter number of nodes
    printf("Enter number of nodes\n");
    scanf("%d",&n);
    // Create nodes one by one
    for(int i=1;i<=n;i++)
    {
        // Check if Linked List is empty
        if(start==NULL)
        {
            printf("Enter value\n");
            scanf("%d",&value);
            newnode=create_node(value);
            printf("Node is created\n");
            start=newnode;
        }
        else{
            p=start;
            // Move to the next node
            while(p->link!=NULL)
            {
                p=p->link;
            }
            // Input value
            printf("Enter value\n");
            scanf("%d",&value);
            // Calling Create_node function
            newnode=create_node(value);
            printf("Node is created\n");
            // Current new node at the end
            p->link=newnode;
        }
    }
    // Return update start
    return start;
}

// Delete form Beginning
struct node *delete_from_beginning(struct node *start)
{
    struct node *temp;
    // Check if Linked list is empty
    if(start==NULL)
    {
        printf("List is empty\n");
        return start;
    }
    // Store first node address
     temp=start;
    //  Move start to the next node
     start=temp->link;
    //  Display delete value
     printf("Deleted value = %d\n",temp->info);
    //  Free Memory of delete node
     free(temp);
    //  Return update start
  return start;
}

// Delete from end 
struct node *delete_from_end(struct node *start)
{
    struct node *temp,*p;
    // Check if Linked List is empty
    if(start==NULL)
    {
        printf("List is empty\n");
        return start;
    }
    // Store from first node
    p=start;
    // Move to the second last node
    while(p->link->link!=NULL)
    {
        // Move to next node
        p=p->link;
    }
    // Store address of last node
    temp=p->link;
    // Connect second last node to NULL
    p->link=temp->link;
    // Display delete value
    printf("Deleted value = %d\n",temp->info);
    // Free memory of delete node
    free(temp);
    // Return update start
    return start;
}

// Delete Node from Specific Position
struct node *delete_from_position(struct node *start)
{
    struct node *temp, *prev;
    int pos,i;
    // Check if Linked list is empty
    if(start==NULL)
    {
        printf("List is empty\n");
        return start;
    }
    // Enter position to delete
    printf("Enter position\n");
    scanf("%d",&pos);
    // Check for invalid position
    if(pos<=0)
    {
        printf("Invalid position\n");
        return start;
    }
     temp=start;
     prev=NULL;
    //  Move to the required position
     for(i=1;i<pos && temp!=NULL;i++)
     {
        prev=temp;
        temp=temp->link;
     }
    //  Check if position exists
     if(temp==NULL)
     {
        printf("Position not found\n");
        return start;
     }
    //  Delete first node
     if(prev==NULL)
     {
        start=temp->link;
     }
     else{
        // Connect previous node to next node
        prev->link=temp->link;
     }
    //  Display deleted value
     printf("Deleted value = %d\n",temp->info);
    //  Free Memory of deleted node
     free(temp);
    //  return updated start
     return start;
}

// delete Node By value
struct node *delete_by_value(struct node *start)
{
    struct node *temp,*prev;
    int value;
    // Check if Linked List is empty
    if(start==NULL)
    {
        printf("List is empty\n");
        return start;
    }
    // Enter value to delete
    printf("Enter value to delete\n");
    scanf("%d",&value);
    temp=start;
    prev=NULL;
    // Search for the given value
    while(temp != NULL && temp->info != value)
    {
        prev=temp;
        temp=temp->link;
    }

    // Check if value is found
    if(temp==NULL)
    {
        printf("Value not found\n");
        return start;
    }
    // Delete first node if value is at beginning
    if(prev == NULL)
    {
        start=temp->link;
    }
    else
    {
        // Connect previous node to next node
        prev->link=temp->link;
    }
    // Display delete value
    printf("Deleted value = %d\n",temp->info);
    // Free memory of deleted node
    free(temp);
    // Return updated start
    return start;
}

// Display Linked List
void display(struct node *start)
{
    struct node *p;
    // Check if Linked List is empty
    if(start==NULL)
    {
        printf("List is empty\n");
        return;
    }
    // Store first node address
    p=start;
    // Traverse and print all nodes
    while(p!=NULL)
    {
        printf("%d\t",p->info);
        // ove to next node
        p=p->link;
    }
}