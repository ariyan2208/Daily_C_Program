#include <stdio.h>
int main()
{
    float m1,m2,m3,total,average;
    char grade;
    printf("Enter marks of bangla subject:");
    scanf("%f",&m1);
    
    printf("Enter marks of english subject:");
    scanf("%f",&m2);
    
    printf("Enter marks of ict subject:");
    scanf("%f",&m3);
    total=m1+m2+m3;
    average=(total)/3;
    
    if (average>=80)
    {
        grade='a';
        
    }

     else if (average>=60)
    {
        grade='b';
        
    }

     else if (average>=50)
    {
        grade='c';
        
    }

    else 
    grade='f';
    
    printf("\nTotal marks:%.2f",total);
     printf("\naverage:%.2f",average);
     printf("\ngrade:%.c",grade);
    
    
    return 0;
}
