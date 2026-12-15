/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int number;
    printf("Enter number : ");
    scanf("%d", &number);
    if (number >=0){
        printf("positive\n");
        if (number % 2 ==0){
            printf("even\n");
        }
        else{
            printf("odd\n");
        }
    }
    else{
        printf("negative\n");
    }
    return 0;
}