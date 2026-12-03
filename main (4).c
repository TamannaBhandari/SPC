/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
  int main(){
    int scope;
    scanf("%d,&scope");
    switch(scope){
        case 1:
            printf("Registeration");
            break;
        case 2:
            printf("Login");
            break;
        case 3:
            printf("Dashboard");
            break;
        case 4:
        printf("Logout");
            break;
        default:
            printf("Enter values b/w 1 to 4");
    }
}
}
