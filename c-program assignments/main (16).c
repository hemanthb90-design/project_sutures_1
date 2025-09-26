/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Print Fibonacci series up to n terms using a loop..



#include <stdio.h>
int main(){
    int a,b,gcd,lcm,temp1,temp2;
    printf("Enter 2 numbers;\n");
    scanf("%d %d",&a,&b);
    temp1=a;
    temp2=b;
    
while(b!=0)
{
    int temp=b;
    b=a % b;
    a=temp;
    
}
gcd=a;

lcm=(temp1 * temp2)/gcd;

printf("LCM =%d\n",lcm);
printf("GCD=%d\n",gcd);
return 0;
}

