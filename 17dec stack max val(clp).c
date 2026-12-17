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
    int max=top;
    if(top==-1){
        printf("stack is empty");
    }
    printf("pushed element: ");
    for(int i=top;i>=0;i--){
        if(stack[max]<stack[i]){
            max=i;
        }
        printf("\n%d ",stack[i]);
    }
    printf("\nMax element %d ",stack[max]);
}
int main(){
    int stack[5],size=5;

    push(stack,size,9);
    push(stack,size,4);
    push(stack,size,8);
    push(stack,size,7);
    push(stack,size,5);

    //pop(stack);
    display(stack);
    return 0;
}
