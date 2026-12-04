// kumanda

#include <stdio.h>

// fonksiyon prototipi
void menu();

int main(){
    int ses = 10;
    int kanal = 1;
    char tus; 

    do{
        menu();
        scanf(" %c", &tus);

        switch (tus){
            case '+':
                if(ses < 20){
                    ++ses;
                    printf("Ses yuksekligi %d\n", ses);
                }
                else printf("Ses yuksekligi maksimum seviyededir!");
                break;
            case '-':
                if(ses > 0){
                    --ses;
                    printf("Ses yuksekligi %d\n", ses);
                }
                else printf("Ses yuksekligi minimum seviyededir!");
                break;
            case '<':
                if(kanal == 0){
                    kanal = 9;
                    printf("%d. Kanaldasiniz!\n", kanal);
                }else{
                    --kanal;
                    printf("%d. Kanaldasiniz!\n", kanal);
                }
                break;
            case '>':
                if(kanal == 9){
                    kanal = 0;
                    printf("%d. Kanaldasiniz!\n", kanal);
                }else{
                    ++kanal;
                    printf("%d. Kanaldasiniz!\n", kanal);
                }
                break;
            // case '0' ... '9': // bunu da kullanabilirsin
            case '1': case '2': case '3': case '4': case '5': 
            case '6': case '7': case '8': case '9': case '0': 
                kanal = tus - '0';
                printf("%d. Kanaldasiniz!\n", kanal);
                break;
            case 'i': case 'I':
                printf("Program sonlaniyor!\n");
                break;
            default:
                printf("HATA: Yanlis secim!\n");
                break;
        }
        
    } while (tus != 'i' && tus != 'I');
}

void menu(){
    printf("\ni\n");
    printf("  +  \n");
    printf("<   >\n");
    printf("  -  \n");
    printf("1 2 3\n");
    printf("4 5 6\n");
    printf("7 8 9\n");
    printf("  0  \n");
}

