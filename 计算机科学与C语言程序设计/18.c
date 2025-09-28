#include <stdio.h>

int n;

int main(void) {
  scanf("%d", &n);
  printf("%d\n", 14 - (n + n / 4 - n / 100 + n / 400) % 7);
}
