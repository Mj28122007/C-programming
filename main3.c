/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <math.h>

int main(void){
    int x;
    printf("Enter the number : ");
    scanf("%d", &x);
    printf("%d", (x>9) && (x<100));
    return 0;
    
}