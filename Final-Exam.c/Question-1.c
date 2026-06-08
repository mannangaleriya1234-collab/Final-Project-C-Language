#include <stdio.h>

int main()
{
    int a, b ;
    char op;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("enter the operator you want to use(+,-,*,/):");
    scanf(" %c",&op);

    printf("Enter second number: ");
    scanf("%d", &b);
    
    
   
     if(op == '+')
       printf("The sum of two numbers is : %d", a + b);
        

    
    else if(op == '-')
       printf("The sum of two numbers is : %d",  a - b);
       


    else if(op == '*')
        printf("The sum of two numbers is : %d",  a * b);
       


    else if(op == '/')
        printf("The sum of two numbers is : %d", a / b);
       



     else
        printf("Invalid Operator");




    return 0;
}


  

 
