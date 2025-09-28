#include <stdio.h>

int a, b;

int main(void) {
  scanf("%d %d", &a, &b);
  printf("min=%d\n", a > b ? b : a);
}
