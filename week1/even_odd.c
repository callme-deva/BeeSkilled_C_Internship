#include <stdio.h>
int main(){
    int num;
    printf("Enter number to check even or odd:");
    scanf("%d",&num);
    if (num % 2 == 0 && num>0){
        printf("%d is even",num);
    }
    else if (num % 2!= 0 && num>0){
        printf("%d is odd",num);
    }
    else{
        printf("Invalid number");
    }
    return 0;
}