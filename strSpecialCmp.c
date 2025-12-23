//
// Created by Guy Forsht on 16/12/2025.
//

int strSpecialCmp(const char *str, const char *strSearch) {

  while (*strSearch != '\0') {
    if (*str != *strSearch)
      return 0;
    str++;
    strSearch++;
  }
  return 1;
}