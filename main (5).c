/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int marks;
    scanf("%d",&marks);
    if(marks >=90){
        printf("Grade A+");
    }
    else if(marks>80){
        printf("Grade A");
    }
    else if(marks>70){
        printf("Grade B");
    }
    else if(marks>=40){
        printf("Grade C");
    }
    else{
        printf("FAIL");
    }
}
