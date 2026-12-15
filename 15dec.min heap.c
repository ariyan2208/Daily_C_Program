#include<stdio.h>

void heapify(int a[],int n, int i){
    int small=i,left=2*i+1,right=2*i+2;
if(left<n && a[left]<a[small]){
    small=left;
}
if(right<n && a[right]<a[small]){
    small=right;
}
if(small!=i){
    int temp=a[i];
    a[i]=a[small];
    a[small]=temp;
    heapify(a,n,small);
}

}
int main(){
int a[100];int n,i;
printf("enter number of node: ");
scanf("%d",&n);
printf("Enter %d node: ",n);
for(i=0;i<n;i++){
    scanf("%d",&a[i]);
}
for(int i=n/2-1;i>=0;i--){
    heapify(a,n,i);
}
printf("Min Heap: ");
for(int i=0;i<n;i++){
    printf("%d ",a[i]);
}
    return 0;
}
