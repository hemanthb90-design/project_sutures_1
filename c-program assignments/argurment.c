/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

// Program to pass one function as an argument to another.

#include<stdio.h>

int add (int x , int y)
{
    return x+y;
}

//function that takes another function as argument

int calculate(int(*func)(int,int),int a ,int b)
{
    return func (a,b); //call the passed function
}  
int main()
{
    int result=calculate(add,10,8);//pass add function directly
    printf("Result:%d\n",result);
    return 0;
}
