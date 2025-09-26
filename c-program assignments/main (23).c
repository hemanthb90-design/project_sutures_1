/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to find the length of a string using a pointe
#include <stdio.h>
int main(){
    char str[100];
    int length=0;
    char *p;
    
    printf("Enter a string:");
    scanf("%s",str);
    
    p=str;
    
    while(*p!='\0'){
        length++;
        p++;
    }
    
    printf("Length of string=%d\n",length);
    return 0;
    
}