#include <stdio.h>
int main() {
  int a, b;
  printf("Enter a:");
  scanf("%d\n", &a);
  printf("Enter b:");
  scanf("%d\n", &b);
  int sum = a + b;
  printf("Sum is %d \n", sum);
  return 0;
}