/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

//Implement a program that finds the largest and smallest element in an array.



#include <stdio.h>
int main(){
    int i,n;
    int arr[100];
    int max,min ;
    
    printf("Enter the no. of Elements:\n");
    scanf("%d",&n);
    
    printf("Enter %d elements:",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        
    }
    max=min=arr[0];
    for(i=1;i<n;i++)
    {
        if(arr[i]>max)
        max=arr[i];
        if(arr[i]<min)
        min=arr[i];
    } 
        printf("Largest Element =%d\n",max);
        printf("smallest Element=%d\n",min);
        return 0;
    }
    
    


