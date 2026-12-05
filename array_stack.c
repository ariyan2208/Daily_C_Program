#include <stdio.h>
#include<stdlib.h>
#define size 5
int stack[size],top=-1;

void push(){
int val;
printf("Enter value:");
scanf("%d",&val);
if(top==size-1){
    printf("stack full");
}
else 
top++;
stack[top]=val;
}

void pop(){
if(top==-1){
    printf("stack empty!");
    return;
}
else 
printf("Poped value %d",stack[top]);
top--;
}

void display(){
if(top==-1){
    printf("stack is empty1");
    return;
}
printf("All elements: ");
for(int i=top;i>=0;i--){
    printf("%d ",stack[i]);
}

}

int main(){
    int n;
    while(1){
        printf("\n===Stack===\n1.Push\n2.Pop\n3.Display\n0.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&n);

    switch(n){
        case 1: push(); break;
        case 2: pop(); break;
        case 3: display(); break;
        case 0: return 0;
        default: printf("Invalid choice!!");
    }    
    }
    return 0;
}
