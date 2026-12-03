/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int main()
{
    printf("%d \n",5&3);
    printf("%d \n",5|3);
    printf("%d \n",5^3);
    printf("%d \n",5<<1);
    printf("%d \n",5>>1);
    int a = 10;
    printf("%d \n",a);
    //a=a+2 
    a+=2;
    printf("%d \n",a);
    double b=2;
    char x = 'a';
    printf("%d \n",sizeof(a));
    printf("%d \n",sizeof(b));
    printf("%d \n",sizeof(x));

    return 0;
}
