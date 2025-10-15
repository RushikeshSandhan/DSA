#include<stdio.h>

int main(){
    int arr[]={3,4,1,2,5};
    int len=sizeof(arr)/sizeof(arr[0]);

    printf("before Sorting :");
    for(int i=0;i<len;i++){
        printf("%d",arr[i]);
    }
    for(int i=0;i<len;i++){
        for(int j=0;j<len;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

            }
        }
    }
    printf("after Sorting :");
    for(int i=0;i<len;i++){
    printf("%d",arr[i]);
    }
}
   