/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to count the number of vowels in a string


#include <stdio.h>
#include<string.h>
int main(){
    int count=0,i;
    char str[100];
    
    printf("Enter a String:");
    scanf("%s",str);
    
    for(i=0;str[i]!='\0';i++)
    {
        char ch =str[i];
        
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
        ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        count++;
    }
        printf("Count no. of vowels :%d",count);
        return 0;
    }

