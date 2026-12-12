/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <math.h>

int main(void){
    int x,y,z;
    printf("Enter number1 : ");
    scanf("%d", &x);
    printf("Enter number2 : ");
    scanf("%d", &y);
    printf("Enter number3 : ");
    scanf("%d", &z);
    int average = (x+y+z)/3;
    printf("The average of these three numbers is : %d", average);
    return 0;
    
}