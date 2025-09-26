/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to swap two numbers using pointers (without temp variable).

#include <stdio.h>
int main(){
int a,b;
int *p1,*p2;

printf("Enter the 2 numbers:");
scanf("%d %d",&a,&b);
p1=&a;
p2=&b;
*p1=*p1+*p2;
*p2=*p1-*p2;
*p1=*p1-*p2;
printf("After swapping:a=%d ,b=%d\n",a,b);
return 0;
}

