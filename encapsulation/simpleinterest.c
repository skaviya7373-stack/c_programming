#include<stdio.h>
#include<string.h>


int main(){

    int p,n,r,calculator;
    printf("enter the p");
    scanf("%d",&p);
    printf("enter the n");
    scanf("%d",&n);
    printf("enter the r");
    scanf("%d",&r);
    calculator = p*r*n/100;
    printf("%f",calculator);


}