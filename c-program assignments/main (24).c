/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Write a program to find the length of a string using a pointe
#include <stdio.h>
#include<stdlib.h>
int main(){
    int n,i;
    int *arr;
    printf("Enter the size of array:");
    scanf("%d",&n);
    arr=(int*)malloc(n*sizeof(int));
    
    if(arr==NULL){
        printf("Memory not allocated");
        return 1;
        
    }
    
    printf("Enter %d numbers:",n);
    for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
printf("you entered:");
for(i=0;i<n;i++){
    printf("%d",arr[i]);
}
free(arr);
return 0;
}
    
