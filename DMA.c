#include<stdio.h>
#include<stdlib.h>
int main(){

    int *ptr;
    int sum=0;
    int ct;

    while(1){

        ptr=malloc(sizeof(int));

        printf("enter elememt\n");
        scanf("%d",ptr);

        
        sum=sum+*ptr;

        printf("\nvalue is : %d",*ptr);

        printf("\ndo u want to add next number press 1 and to stop press 2");
        scanf("%d",&ct);
        if(ct!=1){
            break;
        }
    }
}