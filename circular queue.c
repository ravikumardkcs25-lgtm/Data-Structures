#include<stdio.h>
#include<stdlib.h>
#define S 3
int f = -1, r = -1, queue[S];
void insert(){
    int ele;
    if((r+1)%S == f){
        printf("Queue s Overflow\n");
    }else{
        printf("Enter the Element to insert:\n");
        scanf("%d",&ele);

    if(f == -1){
        f=r=0;
    }else{
        r = (r+1)%S;
    }
    queue[r] = ele;
    printf("Element is inserted sucessfully\n");
    }
}
void delete(){
    if (f == -1){
        printf("Queue is unerdflow\n");
    }else{
        printf("Deleted Element :%d\n",queue[f]);
    }
    if(f == r){
        f = r = -1;
    }else{
        f = (f+1)%S;
    }
}
void display(){
    if (f == -1){
        printf("Queue is empty\n");
    }else{
        printf("Elements in the queue:\n");
        for(int i = f; i != r; i = (i+1)%S){
            printf("%d\n",queue[i]);
        }
        printf("%d\n",queue[r]);
    }
}
int main(){
    int c;
    while(1){
        printf("1.Insert 2.Delete 3.Display 4.Exit\n");
        printf("Enter your choice:\n");
        scanf("%d",&c);
        switch(c){
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid input entered");
        }
    }
    return 0;
}
