// menu
// 4 fonksiyon
// girilen 2 sayıdan küçüğü
// girilen 2 sayıdan büyüğü
// girilen sayının küpünün karesine oranı
// girilen sayının ters işaretlisini bulan

#include <stdio.h>

// global degisken
float sayi = 0;
float num1 = 0, num2 = 0;

// fonksiyon prototipleri
void menu();
float maxBul(float sayi1, float sayi2);
float minBul();
float oranBul(float faik);
float tersBul(float farketmez);
float sayiAl();
void sonucYazdir(float result);

int main(){
    int secim = 0;
    float sonuc = 0;

    while (1){
        menu();
        secim = (int) sayiAl();

        switch (secim){
            case 1:
                printf("Ilk sayiyi girin: \n");
                num1 = sayiAl();
                printf("Ikinci sayiyi girin: \n");
                num2 = sayiAl();
                sonuc = maxBul(num1, num2);
                sonucYazdir(sonuc);
                break;
            case 2:
                sonucYazdir(minBul());
                break;
            case 3:
                printf("Sayi girin:\n");
                num1 = sayiAl();
                sonuc = oranBul(num1);
                sonucYazdir(sonuc);
                break;
            case 4:
                printf("Sayi girin:\n");
                num1 = sayiAl();
                sonuc = tersBul(num1);
                sonucYazdir(sonuc);
                break;
            case 5:
                printf("Cikis yapiliyor\n");
                return 0;
            default:
                printf("HATA: Yanlis secim!\n");
                break;
        }
    }
}


void menu(){
    printf("\n~~~~MENU~~~~~\n");
    printf("1. Girilen iki sayidan buyugu bul\n");
    printf("2. Girilen iki sayidan kucugu bul\n");
    printf("3. Girilen sayinin kupunun karesine oranini bul\n");
    printf("4. Girilen sayinin ters isaretlisini bul\n");
    printf("5. Cikis\n");
    printf("Secim yapiniz:\n");
}

float sayiAl(){
    scanf("%f", &sayi);
    return sayi;
}

float maxBul(float sayi1, float sayi2){
    return (sayi1 > sayi2) ? sayi1 : sayi2;
}

float minBul(){
    printf("Ilk sayiyi girin: \n");
    num1 = sayiAl();
    printf("Ikinci sayiyi girin: \n");
    num2 = sayiAl();

    return (num1 < num2) ? num1 : num2; 
}

void sonucYazdir(float result){
    printf("Sonuc: %.2f\n", result);
}

float oranBul(float faik){
    return (faik * faik * faik) / (faik * faik);
}

float tersBul(float farketmez){
    return farketmez * (-1);
}