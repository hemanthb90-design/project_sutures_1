/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

// Swap 2 numbers by call by value

#include <stdio.h>

void fun(int,int);//function decalaration
void main()
{
    int x =10 , y= 20 ; //variable decalaration
    fun(x ,y);//function calling
    printf("before swapping\n");
    printf("x=%d ,y=%d\n",x,y);
}
void fun(intx,inty)//funtion definition
{
    int x=20 , y=10;
    printf("after swaping \n");
    printf("x=%d ,y=%d \n",x,y);
    return 0;
}









