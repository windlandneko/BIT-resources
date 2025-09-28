#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define N 100000 + 7

int n, x[N];

int main(void) {
  scanf("%d", &n);
  f(i, 1, n) scanf("%d", &x[i]);

  f(i, 1, n / 2) printf("%d ", x[i] * x[n - i + 1]);
  if (n % 2 == 1) printf("%d ", x[n / 2 + 1]);
  putchar('\n');
}
