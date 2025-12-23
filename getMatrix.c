//
// Created by Guy Forsht on 16/12/2025.
//

#include <stdio.h>

void getMatrix(int row, int col, int *matrixPtr) {
  int counter = 0;
  int matSize = row * col;
  printf("Enter %d values for the matrix:\n", matSize);
  while (counter < matSize) {
    scanf("%d", matrixPtr++);
    counter++;
  }
}
