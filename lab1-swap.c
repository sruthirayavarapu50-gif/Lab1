#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the number a:");
    scanf("%d",&a);
    printf("Enter the number b:");
    scanf("%d",&b);  
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a after the swapping:%d",a);
    printf("b after the swapping:%d",b);}
