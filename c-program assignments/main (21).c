/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to copy one string into another using pointers.
#include <stdio.h>
int main()
{
char str1[100],str2[100];
char *p1,*p2;

printf("Enter a string:");
scanf("%s",str1);

p1 =str1;
p2 =str2;

while(*p1 != '\0')
{
    *p2 = *p1;
     p1++;
     p2++;
    
}
*p2 = '\0';

printf("Copied string: %s\n",str2);
return 0;
}
