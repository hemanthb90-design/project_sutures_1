/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Print Fibonacci series up to n terms using a loop..



#include <stdio.h>
int main(){
    int num,rev=0,digit;
    printf("Enter the number:\n");
    scanf("%d",&num);
    
    while(num>0){
    digit=num % 10;
    rev=rev *10 +digit;
    num =num /10;
}
printf("Reversable number:%d\n",rev);
return 0;
}