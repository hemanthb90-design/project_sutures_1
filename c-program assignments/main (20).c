/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to count odd and even numbers in an array.

#include <stdio.h>
int main(){
int arr[100],n,i;
int even=0,odd=0;

printf("Enter the  number:");
scanf("%d",&n);

printf("Enter %d number:",n );
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}

for(i=0;i<n;i++){
    if (arr[i] %2 == 0)
    even++;
    else
    odd++;
}

printf("Even=%d\n",even);
printf("odd=%d\n",odd);
}
