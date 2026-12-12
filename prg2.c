#include <stdio.h>
int main() {
  int n;
  do {
    printf("Enter a number:");
    scanf("%d \n", &n);
    printf("%d \n", n);
    if (n % 2 == 0) {
      break;
    }
  } while (1);
  printf("enter a odd number");
  return 0;
}