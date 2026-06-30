#include<stdio.h>

int main()

{
    int a , b ; 

    printf("Enter number 1 : \n");
    scanf("%d",&a);
    printf("Enter number 2 : \n");
    scanf("%d",&b);
    if(a > b){
        printf("A is Big");
    }
    else if (b > a){
        printf("B is Big");
    }
    else {
        printf("A and B are equal");
    }
    return 0;
}