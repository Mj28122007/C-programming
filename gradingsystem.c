/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int marks;
    printf("Enter marks : ");
    scanf("%d", &marks);
    if (marks<30){
        printf("C\n");
    }
    else if(marks>=30 && marks<70) {
        printf("B\n");
    }
    else if(marks>=70 && marks<90){
        printf("A\n");
    }
    else{
        printf("A+\n");
    }
    return 0;
}