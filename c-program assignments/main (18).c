/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
int a,b;
char op;
printf("Enter the first number:");
scanf("%d",&a);
printf("Enter the operator:");
scanf(" %c",&op);
printf("Enter the second number:");
scanf("%d",&b);

switch(op){
    case '+':
    printf("Result =%d\n",a+b);
    break;
    case'-':
    printf("result=%d\n",a-b);
    break;
    case '*':
    printf("Result=%d\n",a*b);
    break;
    case '/':
    if(b!=0)
    printf("Result=%d\n",a/b);
    else
    printf("Error:Divisor by zero!\n");
    break;
    default:
    printf("Invalid operator!\n");
}
    return 0;
}
