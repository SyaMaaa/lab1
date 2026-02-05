#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void printArr(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d  ", arr[i]);
    }
    printf("\n");
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));
    int aSize, bSize, a, b;
    while (1)
    {
        printf("Введіть розмір першого  масиву: ");
        scanf_s("%d", &aSize);
        printf("Введіть розмір другого масиву: ");
        scanf_s("%d", &bSize);
        printf("Введіть діапазон генерації номерів: ");
        scanf_s("%d %d", &a, &b);
        if (aSize > 0 && bSize > 0 && b > a) break;
        printf("\nПомилка.\n");
    }
    int* xArr = (int*)malloc(aSize * sizeof(int));
    int* yArr = (int*)malloc(bSize * sizeof(int));
    for (int i = 0; i < aSize; i++) {
        xArr[i] = rand() % (b - a + 1) + a;
    }
    for (int i = 0; i < bSize; i++) {
        yArr[i] = rand() % (b - a + 1) + a;
    }
    printf("\nПерший масив: \n");
    printArr(xArr, aSize);
    printf("\nДругий масив: \n");
    printArr(yArr, bSize);
    int* mergedArr = (int*)malloc((bSize + aSize) * sizeof(int));
    int iMerge;
    for (iMerge = 0; iMerge < aSize; iMerge++) {
        mergedArr[iMerge] = xArr[iMerge];
    }
    for (int i = 0; i < bSize; i++) {
        mergedArr[iMerge] = yArr[i];
        iMerge++;
    }
    printf("\nМасив з елементами обох попередніх масивів: \n");
    printArr(mergedArr, aSize + bSize);
    int* commonArr = (int*)malloc((aSize < bSize ? aSize : bSize) * sizeof(int));
    int iCom = 0;
    for (int i = 0; i < aSize; i++) {
        for (int j = 0; j < bSize; j++) {
            if (xArr[i] == yArr[j]) {
                int exists = 0;
                for (int k = 0; k < iCom; k++) {
                    if (xArr[i] == commonArr[k]) {
                        exists = 1;
                        break;
                    }
                }
                if (!exists) {
                    commonArr[iCom] = xArr[i];
                    iCom++;
                    if (iCom >= (aSize < bSize ? aSize : bSize)) {
                        commonArr = (int*)realloc(commonArr, (iCom + 1) * sizeof(int));
                    }
                }
            }
        }
    }
    printf("\nМасив із спільними елементами обох попередніх масивів: \n");
    printArr(commonArr, iCom);
    free(commonArr);
    free(xArr);
    free(yArr);
    free(mergedArr);

    return 0;
}
