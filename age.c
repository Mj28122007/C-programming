/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int age;
    printf("Enter age: ");
    scanf("%d",&age);
    age>=18 ? printf("adult\n"):printf("not adult \n");
    return 0;
}