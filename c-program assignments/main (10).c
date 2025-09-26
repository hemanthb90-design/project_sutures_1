/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to check if a number is palindrome or not.


#include <stdio.h>
int main(){
    int num,rev=0,temp,digit;
    
    printf("Enter the number:");
    scanf("%d",&num);
    temp=num;
    if(num>0)
    digit=num%100;
    rev=rev * 100 + digit;
    num =num /100 ;
    
    if(temp==rev)
    printf("palindrome \n");
    else 
    printf("not palindrome \n");
    return 0;
}
    
    
