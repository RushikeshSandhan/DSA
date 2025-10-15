#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *addr_next;
}*start,*curr;

void create(int);
void diplay();

int main(){

    int ch,ct;
    int n;
    do{
        printf("\n1-Create\ n2-display\ n3-Insert first node\n4-Insert Middle Node\n5-Delete First Node\n6-delete the Node");
        printf("\Enter your Choice");
            scanf("%d",&ch);

            switch (ch)
            {
            case 1:
            printf("enter your number to add in linked list");
            scanf("%d",&n);
            create(n);
            display();
                
                break;
            
            case 2:
                break;
            }
            printf("\Ndo u want to continue press 1");
            scanf("%d",&ct);

    }while(ct==1);

    printf("\n----------Thank You-------------");

}

void create(int n){
    struct NOde *newnode=malloc(sizeof(struct Node));
    newnode->data=n;
    newnode->addr_next=NULL;
    if(start==NULL){
        start=newnode;
    }
    else{
        curr=start;
        while(curr->addr_next);
    }
}