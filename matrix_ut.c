#include "matrix_ut.h"
#include <stdio.h>
#include <stdlib.h>

// Выделяет память для матрицы заданного размера
int** allocate_matrix(int rows, int cols) {
    int i;
    // Выделяем память для массива указателей на строки
    int **matrix = (int**)malloc(rows * sizeof(int*));
    // Для каждой строки выделяем память для столбцов
    for (i = 0; i < rows; i++) {
        matrix[i] = (int*)malloc(cols * sizeof(int));
    }
    return matrix; // Возвращаем указатель на созданную матрицу
}

// Освобождает память, занятую матрицей
void free_matrix(int **matrix, int rows) {
    int i;
    // Освобождаем память каждой строки
    for (i = 0; i < rows; i++) {
        free(matrix[i]);
    }
    // Освобождаем память массива указателей
    free(matrix);
}

// Заполняет матрицу случайными числами в диапазоне от -50 до 50
void fill_matrix_random(int *matrix[], int rows, int cols) {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            // Заполняем каждый элемент матрицы случайным числом
            matrix[i][j] = rand() % 101 - 50;
        }
    }
}

// Заменяет все числа в матрице, кратные трём, на единицы
void replace_multiples_of_three_matrix(int *matrix[], int rows, int cols) {
    int i, j;
    int count = 0;
    // Проходим по всем элементам матрицы
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (matrix[i][j] % 3 == 0 && matrix[i][j] != 0) {
                matrix[i][j] = 1;  // Заменяем на 1
                count++; 
            }
        }
    }
    printf("Zamena elementov: %d\n", count);
}

// Выводит матрицу на экран 
void print_matrix(int *matrix[], int rows, int cols) {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}