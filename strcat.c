#include <stdio.h>
//
// Created by Guy Forsht on 16/12/2025.
//
char *mystrcat(char *strDestination, const char *strSource) {
  char *strDest = strDestination;

  while (*strDest != '\0') {
    strDest++;
  }

  while (*strSource != '\0') {
    *strDest = *strSource;
    strSource++;
    strDest++;
  }

  *strDest = '\0';
  *strDest = '\0';
  return strDestination;
}
