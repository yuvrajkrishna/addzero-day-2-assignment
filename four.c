#include<stdio.h>
int main(){
    int a , b ;
    printf("Enter Number 1 :\n");
    scanf("%d",&a);
    printf("Enter Number 2 :\n");
    scanf("%d",&b);
    printf("Before value of A : %d \n",a);
    printf("Before value of B : %d \n",b);
    a  = a + b ;
    b = a - b ; 
    a = a - b;
    printf("After value of A : %d\n",a);
    printf("After value of B :%d\n",b);
    return 0 ;
}