#include <stdio.h>

int n;

int main(void) {
  scanf("%d", &n), n *= 10;
  if (n % 16 != 0)
    puts("No change.");
  else
    n /= 16, printf("%d,%d,%d\n", 10 * n, 12 * n, 9 * n);
}
