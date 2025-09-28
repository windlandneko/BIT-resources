#include <stdio.h>
#define f(i, n) for (int i = 1; i <= n; i++)

int x[20], max;

int main(void) {
  f(i, 10) scanf("%d", &x[i]);
  f(i, 10) if (max < x[i]) max = x[i];
  f(i, 10) if (max == x[i]) printf("%d\n", i);
}
