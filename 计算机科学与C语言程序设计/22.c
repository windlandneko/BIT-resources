#include <math.h>
#include <stdio.h>

int n;

int main(void) {
  scanf("%d", &n);
  printf("%d\n", (int)ceil((sqrt(8 * n + 1) - 1) / 2));
}
