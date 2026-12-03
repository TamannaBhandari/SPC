#include<stdio.h>
#include<ctype.h>
#include<time.h>
int main(){

    char abc = 'TA';
    printf("%c",tolower(abc));
    isalpha(abc)?printf("\n%c is an alphabet",abc):printf("\n%c is not an alphabet",abc);
    time_t mytime ;
    time(&mytime);
    printf("\n%s",ctime(&mytime));\\ ctime= current time
    
    return 0;
}