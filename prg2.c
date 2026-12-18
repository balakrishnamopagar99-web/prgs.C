#include <stdio.h>
int main() {
  int age;
  printf("Enter your age:");
  scanf("%d \n", &age);
  if (age >= 18) {
    printf("Eligible to vote");
    printf("They are adult");
  } else if (age > 12 && age < 18) {
    printf("not eligible to vote");
    printf("teean age");
  } else {
    printf("They are not eligible to vote");
  }
  return 0;
}