/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to calculate factorial using recursion.



#include <stdio.h>
int factorial(int n){
    if(n==0)
    return 1;
    return n *factorial (n-1);
}
int main(){
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    
    printf("Factorial of %d=%d\n",num,factorial(num));
    return 0;
}