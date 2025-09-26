/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to reverse a string using pointers
#include <stdio.h>
#include<string.h>
int main(){
char str[100],temp,*start,*end;
printf("Enter a string:");
scanf("%s",str);
start=str;
end=str+strlen(str)-1;
while(start<end){
    temp=*start;
    *start=*end;
    *end=temp;
    start++;
    end--;
}
printf("Reversed string:%s",str);
return 0;
}

