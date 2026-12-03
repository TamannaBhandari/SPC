#include <stdio.h>

int main()
{
   int units;
   int servicecharge = 100; //if no unit consumed service charge will be charged..
   int bill;
   printf("Enter units consumed :- ");
   scanf("%d",&units);
   bill = (units<=100)?(units*2):(units<=300)?100*2+(units-100)*3:(units<=600)?100*2+200*3+(units-300)*5:(100*2+200*3+300*5+(units-600)*7);
   float surcharge = (bill>2000)?bill*0.10:0;
   float totalamount = bill+servicecharge +surcharge; 
   printf("Total Bill Amount is :- %f \n",totalamount);
   return 0;
}