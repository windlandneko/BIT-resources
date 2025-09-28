#include <stdio.h>

int a, b, c;

int main(void) {
  scanf("%dhz %d %d", &a, &b, &c);
  printf("%Ld\n", (long long)a * b * c * 60 * 2 / 8 / 1024);
}
