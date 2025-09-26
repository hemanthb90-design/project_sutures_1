/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Print Fibonacci series up to n terms using a loop..



#include <stdio.h>
int main(){
    int num,i,prime;
    printf("Enter the prime number between 1 and 100 :\n");
    
    for(num=2;num<=100;num++){
        prime=1;
    for(i=2;i<num;i++){
        if(num % i==0){
        prime=0;
        break;
    }
    }
    if(prime==1)
        printf("%d",num);
}
return 0;
}
