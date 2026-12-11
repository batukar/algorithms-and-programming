#include <stdio.h>

int num = 0;

int input();
int usAl(int taban, int us);

int main(){
    int us, taban = 0;
    
    taban = input();
    us = input();

    num = usAl(taban, us);

    printf("%d^%d = %d\n", taban, us, num);
}

int input(){
    printf("Sayi girin: \n");
    scanf("%d", &num);

    return num;
}

int usAl(int taban, int us){
    if(us == 0){
        return 1;
    }else{
        return taban * usAl(taban, us - 1);
    }
}
