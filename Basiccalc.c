/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include<stdio.h>
int main(void){
    int x,y;
    printf("Enter the first number : ");
    scanf("%d",&x);
    printf("Enter the second number : ");
    scanf("%d", &y);
    //results
    printf("The result after addition : %d\n", x+y);
    printf("The result after subtraction : %d\n", x-y);
    printf("The result after multiplication : %d\n", x*y);
    printf("The result after division : %d\n", x/y);
    printf("The remainder of these two numbers would be : %d\n", x%y);
    printf("The smallest of the two numbers is : %d\n", x*(x<=y)+y*(y<x));
    printf("The greatest of the two numbers is : %d\n", x*(x>=y)+y*(x<y));
    return 0;
}