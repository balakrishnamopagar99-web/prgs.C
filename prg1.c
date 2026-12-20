#include <stdio.h>
int main() {
  int age;
  printf("Enter a age :");
  scanf("%d", &age);
  if (age >= 18) {
    printf("Eligible to vote \n");
    printf("Adult \n");
    printf("Eligible to drive");
  } else {
    printf("because he/she child");
  }
  return 0;
}