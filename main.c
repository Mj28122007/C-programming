/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
//cube of a number
int main()
{
    float n;
    printf("Enter the number n : ");
    scanf("%f",&n);
    
    float cube = n * n * n;
    printf("The cube of the number is : %f", cube);
    return 0;
}