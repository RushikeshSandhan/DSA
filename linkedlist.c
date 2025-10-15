#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *addr_next;
}*start,*curr;

void create(int);
void display();

int main(){
    

    int n;
    start=NULL;

    printf("Enter any value to add in linked list:");
    scanf("%d",&n);
    create(n);

}
void create(int n){

    struct Node *newnode=malloc(sizeof(struct Node));
    newnode->data=n;
    newnode->addr_next=NULL;
    if(start==NULL){
        start=newnode;
    }
    else{
        curr=start;
        while(curr->addr_next!=NULL){
            curr=curr->addr_next;
        }
        curr->addr_next=newnode;
    }

    printf("Node create.....");

}

void display(){
    
    curr=start;
    while(curr!=NULL){
        printf("%d | %u |",curr->data,curr->addr_next);
        curr=curr->addr_next;
        
    }

}
