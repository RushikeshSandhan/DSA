#include<stdio.h>
int main(){
    int arr[]={3,5,1,4,2};

    int len=sizeof(arr)/sizeof(arr[0]);

    printf("before sorting");
    for(int i=0;i<len;i++){
        printf("%d",arr[i]);
    }

    for(int i=0;i<len;i++){
        int minindx=i;
        for(int j=i+1;j<len;j++){
        if(arr[minindx]>arr[j]){


        }
    }

}