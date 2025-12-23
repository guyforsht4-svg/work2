#include <stdio.h>

void mysum(int rows, int cols, int *ptrMatrix, int *sum) {
  const int *runnerPtr = ptrMatrix;
  *sum = 0;

  // Steps for each direction: Top, Right, Bottom, Left
  int steps[4] = {cols - 1, rows - 1, cols - 1, rows - 1};

  // Jump values: +1 (Right), +cols (Down), -1 (Left), -cols (Up)
  int jumps[4] = {1, cols, -1, -cols};

  printf("Border elements: ");
  for (int dir = 0; dir < 4; dir++) {
    for (int j = 0; j < steps[dir]; j++) {
      printf("%d ", *runnerPtr);
      *sum += *runnerPtr;
      runnerPtr += jumps[dir];
    }
  }
  printf("\n");
}