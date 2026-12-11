#include <stdio.h>

int num = 0;

int input();
int usAl(int us, int taban);

int main(){
    int us, taban = 0;
    
    taban = input();
    us = input();

    num = usAl(us, taban);

    printf("%d^%d = %d\n", taban, us, num);
}

int input(){
    printf("Sayi girin: \n");
    scanf("%d", &num);

    return num;
}

int usAl(int us, int taban){
    int result = 1;
    for(int i = 1; i <= us ; i++){
        result *= taban;
    }
    return result;
}

