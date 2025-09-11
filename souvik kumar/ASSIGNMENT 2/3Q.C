#include<stdio.h>
int main (){
int hours,minutes,total;

    printf("enter the total number of hours:" );
    scanf("%d",&hours);

    printf("enter the total number of minutes:" );
    scanf("%d",&minutes);

    total=(hours*60+minutes);
    printf("%d",total);

}
