#include <stdio.h>

int a, b;

int main(void) {
  scanf("%d %d", &a, &b);
  printf("%Ld\n", (long long)a * a * b / 8);
}
