#include<stdio.h>
int main(){
    int a , b , c ;
    printf("Enter number 1 : \n");
    scanf("%d",&a);
    printf("Enter number 2 : \n");
    scanf("%d",&b);
    printf("Enter number 3 : \n");
    scanf("%d",&c);
    if(a > b && a > c){
        printf("A is Big");
    }
    else if(b > a && b > c){
        printf("B is Big");
    }
    else if (c > a && c > b){
        printf("C is Big");
    }
    else if (a == b && a > c){
        printf("A and B are Big");
    }
    else if (a == c && a > b){
        printf("A and C are Big");
    }
    else if (b == c && b > a){
        printf("B and C are Big");
    }
    else{
        printf("All are equal");
    }

    return 0;
}