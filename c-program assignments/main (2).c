/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

// Swap 2 numbers by call by reference
#include <stdio.h>

void fun(int*a,int*b)//function decalaration
{
int temp =*a;
*a=*b;
*b=temp;
}
 int main()
{
    int x =10 , y=20 ; //variable decalaration

    printf("before swapping : x=%d ,y=%d \n",x,y);
     fun(&x ,&y);
    printf("after swaping: x=%d ,y=%d \n",x,y);
    return 0;
}








