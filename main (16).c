/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int main(){
    int n;
    int i;
    int j;
    scanf("%d", &n);
    char myarray[n];
    char temp;
    printf("\n=========================\n");
    for(i=0;i<n;i++)
{
    scanf(" %c", &myarray[i]);
}printf("\n=========================\n");
 for(i=0;i<n;i++)
 {
    printf("%c", myarray[i]);
 }
 printf("\n=========================\n");
  for(i=0;i<=n;i++)
  {
    for(j=0;j<n;j++)
    if(myarray[i]>myarray[j]){
        temp = myarray[i];
        myarray[i]= myarray[j];
        myarray[j] = temp;
    }
  }
  printf("\n=========================\n");
for(i=0;i<n;i++){
    printf("%c", myarray[i]);
}
return 0;
}