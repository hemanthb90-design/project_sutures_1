/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//write a program to find GCD and LCM of two numbers



#include <stdio.h>
int main(){
    int a,b,temp1,temp2,gcd,lcm;
    printf("Enter 2 numbers:\n");
    scanf("%d %d",&a,&b);
    
    temp1=a;
    temp2=b;
    
    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
        gcd=a;
        
        lcm=(temp1 * temp2 )/gcd;
        printf("GCD=%d\n",gcd);
        printf("LCM=%d\n",lcm);
        return 0;
    }
    

