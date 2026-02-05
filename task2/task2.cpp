#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int rows, cols, num;
    printf("Введіть кількість рядків: ");
    scanf_s("%d", &rows);
    printf("Введіть кількість стовпців: ");
    scanf_s("%d", &cols);

    int** arr = (int**)malloc(rows * sizeof(int*));
    for (int i = 0; i < rows; ++i) {
        arr[i] = (int*)malloc(cols * sizeof(int));
    }

  
    printf("Заповніть масив:\n");
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            scanf_s("%d", &arr[i][j]);
        }
    }

    printf("Введіть число для видалення: ");
    scanf_s("%d", &num);

 
    for (int j = cols - 1; j >= 0; j--) {
        bool found = false;
        for (int i = 0; i < rows && !found; i++) {
            if (arr[i][j] == num) {
                found = true;
            }
        }
        if (found) {
            
            for (int k = j; k < cols - 1; k++) {
                for (int i = 0; i < rows; i++) {
                    arr[i][k] = arr[i][k + 1];
                }
            }
         
            cols--;
         
            for (int i = 0; i < rows; i++) {
                arr[i] = (int*)realloc(arr[i], cols * sizeof(int));
            }
        }
    }


    printf("Масив після видалення стовпців:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }


    for (int i = 0; i < rows; i++) {
        free(arr[i]);
    }
    free(arr);

    return 0;
}