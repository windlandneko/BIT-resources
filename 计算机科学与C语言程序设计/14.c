#include <stdio.h>

int n;

int main(void) {
  for (scanf("%d", &n); n--;) printf("*");
  putchar('\n');
}
