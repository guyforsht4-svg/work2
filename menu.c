#include <ctype.h>
#include <stdio.h>
#include <string.h>
#define ROWS 4
#define COLS 4

void getMatrix(int rows, int cols, int *matrixPtr);
void print(int rows, int cols, int *matrixPtr);
char *mystrcat(char *strDestination, const char *strSource);
char *myStrstr(const char *str, const char *strSearch);
void mysum(int rows, int cols, int *ptrMatrix, int *sum);

int menu() {
  int matrix[ROWS][COLS];
  int matrixSum = 0;
  char strSource[50];
  char strDestination[100]; // Make sure destination is large enough
  char str[50];
  char strSearch[50];
  char option;
  char dummy;

  do {
    printf("\n--- Main Menu ---\n");
    printf("1. Matrix Operations\n");
    printf("2. String Concatenation\n");
    printf("3. Substring Search\n");
    printf("E. Exit\n");
    printf("Please select an option: ");

    scanf(" %c", &option);
    scanf("%c", &dummy);

    switch (tolower(option)) {
    case '1':
      printf("You selected option 1.\n");
      getMatrix(ROWS, COLS, &matrix[0][0]);
      print(ROWS, COLS, &matrix[0][0]);
      mysum(ROWS, COLS, &matrix[0][0], &matrixSum);
      printf("Sum of border: %d\n", matrixSum);
      break;

    case '2':
      printf("You selected option 2.\n");
      printf("Enter the first word (Source):\n");
      scanf("%s", strSource);
      printf("Enter the second word (Destination):\n");
      scanf("%s", strDestination);

      mystrcat(strDestination, strSource);
      printf("Result: %s\n", strDestination);
      break;

    case '3':
      printf("You selected option 3.\n");
      printf("Enter the main string:\n");
      scanf("%s", str);
      printf("Enter the substring to search:\n");
      scanf("%s", strSearch);

      char *resOpt3 = myStrstr(str, strSearch);
      if (resOpt3 != NULL) {
        int index = (int)(resOpt3 - str);
        printf("Found '%c' at index %d\n", *resOpt3, index);
      } else {
        printf("Substring not found.\n");
      }
      break;

    case 'e':
      printf("Exiting program. Goodbye!\n");
      break;

    default:
      printf("Error: Invalid option. Please try again.\n");
    }

  } while (tolower(option) != 'e');

  return 0;
}
