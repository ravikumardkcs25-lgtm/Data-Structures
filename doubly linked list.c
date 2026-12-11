#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
    struct node*prev;
}*head = NULL;
struct node*create(int v){
    struct node*newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL){
        printf("Memory allocation failed\n");\
        return NULL;
    }
    newnode->data = v;
    newnode->prev = NULL;
    newnode->next = NULL;
    return newnode;
}
struct node*insert_end(int v){
    struct node*newnode = create (v);
    if (head == NULL){
        head = newnode;
        return head;
    }
    struct node*temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->prev=temp;
    return head;
}
void insert_left(int new_data,int key){
    struct node*newnode = create(new_data);
    if(head == NULL){
        return newnode;
    }
    struct node*current = head;
    while(current!=NULL && current->data!=key){
        current = current->next;
    }
    if (current == NULL){
        printf("Entered key is not present");
        free(newnode);
    }
     newnode->next = current;
     newnode->prev = current->prev;
     if (current->prev != NULL){
        current->prev->next = newnode;
     }else{
        head = newnode;
     }
     current->prev = newnode;
}

void delete_spec(int v){
    if (head == NULL){
        printf("List is empty");
        return;
    }
    struct node*temp = head;
    while(temp!=NULL && temp->data != v){
        temp = temp->next;
    }
    if (temp == NULL){
        printf("Key is node found\n");
        return ;
    }
    if (temp->prev!=NULL){
        temp->prev->next = temp->next;
    }else{
        head = head->next;
    }
    if (temp->next!=NULL){
        temp->next->prev = temp->prev;
    }
    free(temp);
    printf("Node with %d is successfully deleted\n",v);
}
void search(int key){
    struct node*current = head;
    int pos = 1;
    while(current!= NULL && current->data !=key){
        current = current->next;
        pos++;
    }
    if (current == NULL || current->data!=key ){
        printf("The list with value %d is not present\n",key);
    }else{
        printf("element present in position %d",pos);
    }
}
void display()
{
if (head == NULL)
{
printf("List is empty.\n");
return;
}struct node *current = head;
printf("Doubly Linked List is: ");
while (current != NULL)
{
printf("%d <-> ", current->data);
current = current->next;
}
printf("NULL\n");
}
void main()
{
int ch, value, key;
do
{
printf("\n1.insert end \n2.insert left\n3.delete spec. value\n4.search \n5.display \n6.exit\n");
printf("enter your choice:");
scanf("%d",&ch);
switch(ch)
{
case 1: printf("enter the value to be inerted:");
scanf("%d",&value);
insert_end(value);
break;
case 2: printf("enter the new value and key value:");
scanf("%d %d", &value, &key);
insert_left(value, key);
break;
case 3: printf("enter the value of a node to be deleted:");
scanf("%d", &key);
delete_spec(key);
break;
case 4: printf("enter the value of a node to be deleted:");
scanf("%d", &key);
search(key);
break;
case 5: display();
break;

case 6 :break;
default: printf("\nyour choice is wrong!.. ");
}
}while(ch!=6);
}
