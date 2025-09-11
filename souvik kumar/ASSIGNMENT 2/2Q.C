
#include<stdio.h>
int main(){

    float radius,volume;
    const pi=3.14159;

    printf("enter the radius of the sphere: ");
    scanf("%f",&radius);

    volume=(4*pi*radius*radius*radius)/3;
    printf("%f",volume);


}
