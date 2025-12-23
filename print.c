//
// Created by Guy Forsht on 16/12/2025.

#include <stdio.h>

void print(int rows, int cols,int *matrixPtr) {

    int size = rows*cols;
    int counter = 0;

    printf("\n--- Matrix Output ---\n");

    while(size > counter) {
        printf("%3d", *matrixPtr++);
        counter++;
        if (counter % (cols) == 0) {
            printf("\n");
        }

    }
}
