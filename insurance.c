#include<stdio.h>
int main(){
    int age,income,riskscore,premium,fp;
    scanf("%d %d %d",&age,&income,&riskscore);
    if(age<25){
        premium = 12000;
    }
    else if(age<=34){
        premium = 15000;
        }
        else if(age<=44){
            premium = 18000;
        }
        else if(age<=54){
            premium = 22000;
        }
        else if(age<=64){
            premium = 27000;
        }
        else{
            premium = 35000;
        }
        if(riskscore<=20){
           fp = premium *90/100;
        }
        else if(riskscore<=50){
            fp = premium *95/100;
        }
        else if(riskscore<=80){
            fp = premium;
        }
        else {
            fp = premium *115/100;
        }
        if(income>=1200000){
        fp= fp-2000;
        }
        printf("%d",fp);
}