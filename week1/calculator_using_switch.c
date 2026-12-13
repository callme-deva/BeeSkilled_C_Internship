#include <stdio.h>
int main(){
    printf("Basic Claculator");
    int num1, num2;
    int ch;
    printf("\nEnter first number:");
    
    scanf("%d",&num1);
    printf("Enter second number:");
    scanf("%d",&num2);
    printf("\n1 for Addition");
    printf("\n2 for Subtraction");
    printf("\n3 for Multiplication");
    printf("\n4 for Division");
    printf("\nEnter your Choice:");
    scanf("%d",&ch);
    switch(ch){
        case 1:
        printf("Sum of %d and %d Number is:%d",num1,num2,num1+num2);
        break;
        case 2:
        printf("Subtraction of %d and %d Number is:%d",num1,num2,num1-num2);
        break;
        case 3:
        printf("Multiplication of %d and %d Number is:%d",num1,num2,num1*num2);
        break;
        case 4:
        printf("Division of %d and %d number is:%d",num1,num2,num1/num2);
        break;
        case 5:
        default:
        printf("Wrong Chooice");
    }
    return 0;
}