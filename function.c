#include<stdio.h>
int printmyname(int a,int b){//declaration of a function
   // printf("Hello World");
   return a-b;
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int result = printmyname(a,b);
    printf("%d", result);
}