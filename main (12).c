/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int count = 0;
    int i,j;
    for(i=1;i<=5;i++)
    {
        for (j=1;j<=i;j++)
        {
    printf(" %d ",++count);// ki vo i ko pehle increment dede ++
    }
    printf("\n");
    }
    return 0;
}