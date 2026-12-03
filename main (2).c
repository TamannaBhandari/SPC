/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int units;
    int servicecharge = 100;
    printf("Enter Units consumed \n");
    scanf("%d",&units);
    if(units<=100)
    printf("Bill is %d \n",(units*2)+servicecharge);
    if(100>units<200)
    printf("Bill is %d \n",(units*3)+servicecharge);
}
