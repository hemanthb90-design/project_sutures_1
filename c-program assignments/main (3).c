/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

// fibonacci series -iterative method

#include<stdio.h>
int main()
{
int n,i;
int t1=0,t2=1,nextterm;
printf("Enter the number of terms \n");
scanf("%d",&n);
printf("fibonacci series-iterative:\n");
 for(i=1;i<=n;i++)
 {
 printf("%d \n",t1);
 nextterm=t1+t2;
 t1=t2;
 t2=nextterm;
}
return 0;

}
