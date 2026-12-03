/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    int age =35;
    char canvote[]= "Eligible";
    char cannotvote[]= "Not Eligible";
    char result[25];
    strcpy(result,((age >=18)?cannotvote:canvote));
    printf("%s",result);
    return 0;
}
