/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

// to find prime numbers 
#include <stdio.h>
int main()
{
    int n;
    printf("enter the number :\n");
    scanf("%d",&n);
    printf("prime number between 1 & %d is :\n",n);
    
    for(int num =2; num<=n; num++)
    {
       int prime=1;
     for(int i =2; i * i<=num; i++)
     {
         if(num % i ==0){
             prime=0;
             break;
             
         }
     }
     if(prime)
     {
     printf("%d",num);
    }
         
       }
    return 0;   
}

