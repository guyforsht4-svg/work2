//
// Created by Guy Forsht on 16/12/2025.
//
#include <stddef.h>
int strSpecialCmp(const char *str, const char *strSearch);

char *myStrstr(const char *str, const char *strSearch) {

  while (*str != '\0') {
    if (strSpecialCmp(str, strSearch)) {
      return (char *)str;
    }
    str++;
  }
  return NULL;
}