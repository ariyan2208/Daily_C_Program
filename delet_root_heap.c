#include<stdio.h>
void heapify(int a[],int n,int i){
    int largest=i,left=2*i+1,right=2*i+2;
    if(left<n && a[left]>a[largest]){
        largest=left;
    }
    if(right<n && a[right]>a[largest]){
        largest=right;
    }
    if(largest!=i){
        int temp=a[i];
        a[i]=a[largest];
        a[largest]=temp;
        heapify(a,n,largest);
    }
}
int main(){
int a[]={5,2,6,2,8},n=5;
for(int i=n/2-1;i>=0;i--){
   heapify(a,n,i);
}
a[0]=a[n-1];
n--;
heapify(a,n,0);
printf("Heap max: ");
for(int i=0;i<n;i++){
    printf("%d ",a[i]);
}
    return 0;
}
