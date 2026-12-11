#include <stdio.h>

// global degisken
int num = 0;
int result = 0;
int taban = 0;
int us = 0;

// fonksiyon prototipleri
int input();
void menu();
int faktoriyel(int x);
int usAl(int taban, int us);

int main(){
    int secim = 0;

    while (1){
        menu();
        secim = input();

        switch(secim){
            case 1:
                // faktoriyel
                printf("Sayi girin: \n");
                num = input();
                result = faktoriyel(num);
                printf("%d! = %d\n", num, result);
                break;
            case 2:
                printf("Taban sayisi girin: \n");
                taban = input();
                printf("Us sayisi girin: \n");
                us = input();
                result = usAl(taban, us);
                printf("%d^%d = %d\n", taban, us, result);
                break;
            case 3:
                printf("Cikis yapiliyor!\n");
                return 0;
            default:
                printf("HATA: Yanlis secim!\n");
                break;
        }

    }
    
}

void menu(){
    printf("1. Faktoriyel Hesapla\n");
    printf("2. Us Hesapla\n");
    printf("3. Cikis\n");
    printf("Secim yapiniz: \n");
}

int input(){
    scanf("%d",  &num);
    return num;
}

int faktoriyel(int x){
    return (x < 2) ? 1 : x * faktoriyel(x - 1);
}

int usAl(int taban, int us){
    if(us == 0){
        return 1;
    }else{
        return taban * usAl(taban, us - 1); 
    }

}