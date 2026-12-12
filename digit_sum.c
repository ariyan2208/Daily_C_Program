#include <stdio.h>
int main()
{
    int n,digit,sum=0;
     
     printf("enter a access code:");
     scanf("%d", &n);
     
     while(n!=0)
     {
         digit=n%10; //last digit
         sum = sum+digit;
         n=n/10 ; //remove last digit
        }
    
        printf("verification value=%d",sum);
    
    
    
    
    
    return 0;
}
