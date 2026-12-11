#include <stdio.h>

int num = 0;

int input();
int factorial(int x);

int main(){
    int param, fact = 0;
    
    while (1){
        param = input();
        fact = factorial(param);

        printf("%d! = %d\n", param, fact);
    }
    
}

int input(){
    printf("Sayi girin: \n");
    scanf("%d", &num);

    return num;
}

int factorial(int x){
    return (x < 2) ? 1 : x * factorial(x - 1);
}