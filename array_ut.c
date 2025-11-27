#include "array_ut.h"
#include <stdio.h>
#include <stdlib.h>

// Заполняет массив случайными числами в диапазоне от -50 до 50
void fill_array_random(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        // rand() % 101 дает числа 0-100, вычитаем 50 для получения диапазона -50 до 50
        arr[i] = rand() % 101 - 50;
    }
}

// Заменяет все числа в массиве, кратные трём, на единицы
void replace_multiples_of_three_array(int arr[], int size) {
    int i;
    int count = 0; 
    
    for (i = 0; i < size; i++) {
        if (arr[i] % 3 == 0 && arr[i] != 0) {
            arr[i] = 1; // Заменяем на 1
            count++;   
        }
    }
    printf("zameneno elementov: %d\n", count);
}

// Выводит массив на экран с форматированием
void print_array(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%4d", arr[i]);
        if ((i + 1) % 10 == 0) {
            printf("\n");
        }
    }
    printf("\n");
}
