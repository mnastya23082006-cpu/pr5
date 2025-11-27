// Версия без поддержки Linux - только для Windows
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h> 

#define ARRAY_SIZE 76    
#define MATRIX_ROWS 5
#define MATRIX_COLS 6  

// Функция для работы с библиотекой массивов
void use_array_library() {
    // Загружаем динамическую библиотеку для работы с массивами
    HINSTANCE hArrayLib = LoadLibrary("libarray.dll");
    // Проверяем успешность загрузки библиотеки
    if (!hArrayLib) {
        printf("Error loading array library\n");
        return; 
    }

    // Получаем указатели на функции из загруженной библиотеки
    void (*replace_multiples)(int[], int) = (void(*)(int[], int))GetProcAddress(hArrayLib, "replace_multiples_of_three_array");
    void (*fill_array)(int[], int) = (void(*)(int[], int))GetProcAddress(hArrayLib, "fill_array_random");
    void (*print_array)(int[], int) = (void(*)(int[], int))GetProcAddress(hArrayLib, "print_array");

    // Проверяем что все функции были успешно найдены в библиотеке
    if (!replace_multiples || !fill_array || !print_array) {
        printf("Error in the array library\n");
        FreeLibrary(hArrayLib); // Освобождаем библиотеку перед выходом
        return;
    }

    // Создаем массив
    int array[ARRAY_SIZE];
    // Выводим заголовок раздела
    printf("=== Working with an array A(%d) ===\n", ARRAY_SIZE);
    
    // Заполняем массив случайными числами и выводим его
    fill_array(array, ARRAY_SIZE);
    printf("Original array:\n");
    print_array(array, ARRAY_SIZE);
    
    // Выполняем замену чисел кратных 3 и выводим результат
    printf("Zamena chisel, kratn 3, edenitsami...\n");
    replace_multiples(array, ARRAY_SIZE);
    
    printf("Array after replace:\n");
    print_array(array, ARRAY_SIZE);

    // Освобождаем библиотеку из памяти
    FreeLibrary(hArrayLib);
}

// Функция для работы с библиотекой матриц
void use_matrix_library() {
    // Загружаем динамическую библиотеку для работы с матрицами
    HINSTANCE hMatrixLib = LoadLibrary("libmatrix.dll");
    
    // Проверяем успешность загрузки библиотеки
    if (!hMatrixLib) {
        printf("Error loading matrix library loading\n");
        return; // Выходим из функции если библиотека не загрузилась
    }

    // Получаем указатели на функции из загруженной библиотеки
    int** (*allocate_matrix)(int, int) = (int**(*)(int, int))GetProcAddress(hMatrixLib, "allocate_matrix");
    void (*free_matrix)(int**, int) = (void(*)(int**, int))GetProcAddress(hMatrixLib, "free_matrix");
    void (*fill_matrix)(int**, int, int) = (void(*)(int**, int, int))GetProcAddress(hMatrixLib, "fill_matrix_random");
    void (*replace_multiples)(int**, int, int) = (void(*)(int**, int, int))GetProcAddress(hMatrixLib, "replace_multiples_of_three_matrix");
    void (*print_matrix)(int**, int, int) = (void(*)(int**, int, int))GetProcAddress(hMatrixLib, "print_matrix");

    // Проверяем что все функции были успешно найдены в библиотеке
    if (!allocate_matrix || !free_matrix || !fill_matrix || !replace_multiples || !print_matrix) {
        printf("Error in matrix library\n");
        FreeLibrary(hMatrixLib); // Освобождаем библиотеку перед выходом
        return;
    }

    // Выводим заголовок раздела
    printf("=== Working with a matrix(%dx%d) ===\n", MATRIX_ROWS, MATRIX_COLS);
    // Создаем динамическую матрицу с помощью функции из библиотеки
    int **matrix = allocate_matrix(MATRIX_ROWS, MATRIX_COLS);
    
    // Заполняем матрицу случайными числами и выводим ее
    fill_matrix(matrix, MATRIX_ROWS, MATRIX_COLS);
    printf("Original matrix:\n");
    print_matrix(matrix, MATRIX_ROWS, MATRIX_COLS);
    
    // Выполняем замену чисел кратных 3 и выводим результат
    printf("Zamena chisel, kratn 3, edenitsami..\n");
    replace_multiples(matrix, MATRIX_ROWS, MATRIX_COLS);
    
    printf("Matrix after replace:\n");
    print_matrix(matrix, MATRIX_ROWS, MATRIX_COLS);
    
    // Освобождаем память, занятую матрицей
    free_matrix(matrix, MATRIX_ROWS);
    // Освобождаем библиотеку из памяти
    FreeLibrary(hMatrixLib);
}

int main() {
    srand(time(NULL)); // Инициализация генератора случайных чисел
    int choice; 
    
    do {
        printf("Menu:\n");
        printf("1 - Working with an array A(%d)\n", ARRAY_SIZE);
        printf("2 - Working with a matrix B(%dx%d)\n", MATRIX_ROWS, MATRIX_COLS);
        printf("0 - Exit\n");
        printf("Vvedite: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                use_array_library(); 
                break;
            case 2:
                use_matrix_library(); 
                break;
            case 0:
                printf("Exit.\n");
                break;
            default:
                printf("Error. Please try again.\n");
        }
        printf("\n");
    } while (choice != 0); 
    return 0;
}