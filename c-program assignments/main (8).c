/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

// implement string copy without using strcpy
#include <stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    int *ptr;
    printf("enter the number of integer:\n");
    scanf("%d",&n);
    
    ptr=(int*)malloc(n * sizeof(int));
    if (ptr == NULL)
    {
        printf("memory allocation failed");
        return 1;
        
    }
    for (int i=0;i<n;i++)
    {
        printf("eneter the element %d:\n",i+1);
        scanf("%d",& ptr[i]);
    }
    printf("eneter value");
    for(int i=0;i<n;i++)
    {
        printf("%d",ptr[i]);
    }
    printf("\n");
    free(ptr);
    return 0;
}
 
    
