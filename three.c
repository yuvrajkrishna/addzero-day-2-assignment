#include<stdio.h>
int main(){
    int a,b;
    printf("Enter value of Number 1 \n");
    scanf("%d",&a);
    printf("Enter value of Number 2 \n");
    scanf("%d",&b);
    printf("Before value of A : %d \n",a);
    printf("Before value of B : %d \n",b);
    int temp = a ;
    a = b; 
    b = temp;
    printf("After value of A : %d \n",a);
    printf("After value of B : %d \n",b);
    return 0 ;
}