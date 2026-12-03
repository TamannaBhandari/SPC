#include<stdio.h>
int changevalue(int *a,int *b)//pointer variable
{
    *a=456;
    *b=789;
}
int main ()
{
    int a=23;
    int b=45;
    printf("%d\n",a);
    printf("%d\n",b);
    changevalue(&a,&b);//filled the adress of a in the function
printf("%d\n",a);
printf("%d\n",b);
}