#include <stdio.h>

int num = 0;

int input();
void factorial(int x);

int main(){
    factorial(input());
}

int input(){
    printf("Sayi girin: \n");
    scanf("%d", &num);

    return num;
}

void factorial(int x){
    int faktoriyel = 1;

    for (int i = 2; i <= x; i++){
        faktoriyel *= i;
    }
    
    printf("%d! = %d\n", x, faktoriyel);
}