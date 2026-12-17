#include<stdio.h>
int main(){
int a[]={1,7,-9,2,9},n=5;
int i,j,k;
for(i=1;i<n;i++){
    k=a[i];
    j=i-1;
while(j>=0 &&a[j]>k){
    a[j+1]=a[j];
    j--;
}
a[j+1]=k;
}
for(i=0;i<n;i++){
    printf("%d ",a[i]);
}
    return 0;
}
