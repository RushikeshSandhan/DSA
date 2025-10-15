#include<stdio.h>
#include<stdlib.h>
int main(){

    int *ptr;
    int sum=0;
    int even=0,odd=0;
    int ct;

    while(1){

        ptr=malloc(sizeof(int));

        printf("enter elememt\n");
        scanf("%d",ptr);

        if(*ptr%2==0){
            even++;
        }
        else{
            odd++;
        }

        
        sum=sum+*ptr;

         printf("\nvalue is : %d",*ptr);
         free(ptr);

        printf("\ndo u want to add next number press 1 and to stop press 2");
        scanf("%d",&ct);
        if(ct!=1){
            break;
        }
        printf("\n sum is : %d ", sum);
        printf("\nTotal even numbers are: %d",even);
        printf("\nTotal odd numbers are: %d",odd);
    }
    return 0;
}