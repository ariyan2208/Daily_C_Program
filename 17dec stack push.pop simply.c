#include<stdio.h>
int top=-1;

void push(int stack[],int size,int val){
    if(top>size-1){
        printf("stack full");
    }
    top++;
    stack[top]=val;
}
void pop(int stack[]){
if(top==-1){
    printf("stack is empty");
}
printf("deleted val %d\n",stack[top]);
top--;
}
void display(int stack[]){
    if(top==-1){
        printf("stack is empty");
    }
    printf("pushed element: ");
    for(int i=top;i>=0;i--){
        printf("%d ",stack[i]);
    }
}
int main(){
    int stack[5],size=5;

    push(stack,size,2);
    push(stack,size,4);
    push(stack,size,8);
    push(stack,size,7);
    push(stack,size,5);

    pop(stack);
    display(stack);
    return 0;
}
