#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define fr(i, a, b) for (int i = a; i >= b; i--)

int n;
double sum = 0.;

int main(void) {
  scanf("%d", &n);
  f(i, 1, n) sum += 1.0 / i;
  printf("sum=%.6f\n", sum);
}
