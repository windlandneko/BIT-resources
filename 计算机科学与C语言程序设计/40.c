#include <stdio.h>

int a, b, c;

int main(void) {
  scanf("%d*%d %d", &a, &b, &c);
  printf("%Ld\n", (long long)a * b * c * 60 * 30 * 3 / 1024);
}
