#include <stdio.h>
#include <windows.h>
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int arr[4][4];
    int* ptr;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            arr[i][j] = i * 4 + j;
        }
    }
    printf("Масив:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("Адреси елементів на головній діагоналі:\n");
    for (int i = 0; i < 4; i++) {
        ptr = &arr[i][i]; 
        printf("arr[%d][%d] = %d (адреса: %p)\n", i, i, *ptr, ptr);
    }
    return 0;
}

