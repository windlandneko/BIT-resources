#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)

int n;
double sum = 1.0;

int main(void) {
  scanf("%d", &n);

  f(i, 2, n) sum += (i % 2 ? -1.0 : 1.0) / i;
  if (n > 1)
    printf("%f\n", sum);
  else
    printf("1\n");
}
