#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// tanimlama
#define SIZE 6

// global degisken
int arr[SIZE];

// fonksiyon prototipleri
int randomizer();
void appendArr();
void printArr();
void bubbleSort();

int main(){
    srand(time(0));

    appendArr();
    printArr();
}

int randomizer(){
    return rand() % 55 + 1; 
}

void appendArr(){
    for (int i = 0; i < SIZE; i++){
        arr[i] = randomizer();
    }
}

void printArr(){
    for (int i = 0; i < SIZE; i++){
        if(i != SIZE - 1){
            printf("%d - ", arr[i]);
        }else printf("%d\n", arr[i]);
    }
}

void bubbleSort(){
    int temp = 0;
    for (int i = 0; i < SIZE - 1; i++){
        for (int j = 0; j < SIZE - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}