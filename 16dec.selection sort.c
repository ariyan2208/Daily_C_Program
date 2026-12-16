#include<stdio.h>
int main(){
    int a[]={2,1,3,4,5,4};
    int n=6;
    printf("Given array: 2 1 3 4 5 4\n");
    for(int i=0;i<n;i++){
        int min=i;
    for(int j=i+1;j<n;j++){
        if(a[j]<a[min]){-
            min=j;
        }
    }    
    int temp=a[i];
            a[i]=a[min];
            a[min]=temp;
    }
    printf("Sorted array: ");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
