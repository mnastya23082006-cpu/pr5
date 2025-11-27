#ifndef MATRIX_UT_H
#define MATRIX_UT_H

void replace_multiples_of_three_matrix(int *matrix[], int rows, int cols);  // Замена чисел кратных 3 на 1 в матрице
void fill_matrix_random(int *matrix[], int rows, int cols); // Заполнение матрицы случайными числами
void print_matrix(int *matrix[], int rows, int cols); // Вывод матрицы на экран
int** allocate_matrix(int rows, int cols); // Выделение памяти для матрицы
void free_matrix(int **matrix, int rows); // Освобождение памяти матрицы

#endif