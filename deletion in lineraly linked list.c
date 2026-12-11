#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
    }*head = NULL;

int count(){
    struct node*temp;
    int i = 1;
    temp = head;
    while(temp->next !=NULL){
            temp = temp->next;
            i++;
        }
    return i;
    }
struct node*create(int value){
    struct node*temp;
    temp = (struct node*)malloc(sizeof(struct node));
    if (temp == NULL){
        printf("Memory allocation failed");
    }
    temp->data = value;
    temp->next = NULL;
    }
void insert_begin(int value){
    struct node*temp;
    struct node*Newnode;
    Newnode = create(value);
    if(temp == NULL){
        head = Newnode;
    }else{
        temp = head;
        Newnode->next = head;
        head = Newnode;
        }
    }
void delete_begin(){
    struct node*temp;
    if (temp == NULL){
        printf("Deletion not possible");
    }else{
        temp = head;
        head = head->next;
        free(temp);
    }
}
void delete_end(){
    struct node*temp1;
    struct node*temp2;
    if (head == NULL){
        printf("Deletion not possible");
    }else{
        temp1=head;
        while(temp1->next!=NULL){
            temp2=temp1;
            temp1 = temp1->next;
        }
        temp2->next = NULL;
        free(temp1);
    }
}
void delete_at_pos(int pos){
    struct node*temp1;
    struct node*temp2;
    int c=1;
    int i = count();
    if (pos == 1){
        delete_begin();
    }else if(pos>i){
        printf("Deletion not possible");
    }else{
        temp1 = head;
        while(c<=pos-1&&temp1!=NULL){
            temp2 = temp1;
            temp1 = temp1->next;
            c++;`
        }
        temp2->next = temp1->next;
        free(temp1);
    }
}
void display(){
    struct node*temp;
    if (head == NULL){
        printf("List is empty");
    }else{
        printf("Elements in the linked list are:");
        temp = head;
        while(temp->next != NULL){
            printf("%d ->",temp->data);
            temp = temp->next;
        }
        printf("%d",temp->data);
    }
}

void main(){
    int v,p,c;
    while(1){
        printf("1.insert begin 2.delete begin 3.delete end. 4.delete at specific position 5.display 6.exit");
        printf("Enter your choice:");
        scanf("%d",&c);
        switch(c){
            case 1:
                printf("Enter the value:");
                scanf("%d",&v);
                insert_begin(v);
                break;
            case 2:
                delete_begin();
                 break;
            case 3 :
                delete_end();
                 break;
            case 4 :
                printf("Enter the position:");
                scanf("%d",&p);
                delete_at_pos(p);
                 break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid input");
        }
    }
}



