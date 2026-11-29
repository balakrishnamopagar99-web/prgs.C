#include <stdio.h>
int main() {
  char ch;
  printf("enter a character :");
  scanf(" %c", &ch);
  if (ch >= 'A' && ch <= 'Z') {
    printf("UPPER CASE\n");
  } else if (ch >= 'a' && ch <= 'z') {
    printf("LOWER CASE\n");
  } else {
    printf("not a english alphabets\n");
  }
  return 0;
}