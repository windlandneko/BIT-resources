#include <stdio.h>

int a, b;

int main(void) {
  scanf("%d %d", &a, &b);

  printf("%d+%d=%d\n", a, b, a + b);
  printf("%d-%d=%d\n", a, b, a - b);
  printf("%d*%d=%d\n", a, b, a * b);
  printf("%d/%d=%d\n", a, b, a / b);
  printf("%d%%%d=%d\n", a, b, a % b);
}
