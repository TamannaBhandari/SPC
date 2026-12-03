/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int age;
    char citizen;
    scanf("%d %c",&age,&citizen);
    if(age>=18)
    {
        if(citizen == 'Y'||citizen =='y'){
            printf("ELIGIBLE");
        else
            printf("Not Eligible");
        }
        else{
        printf("Not eligible to vote");
        }
    }
    
    return 0;
}
