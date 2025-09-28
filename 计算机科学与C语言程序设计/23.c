#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)

int n;

int main(void) {
  scanf("%d", &n);

  f(i, 0, n - 1) {
    f(j, 1, n) printf("%3d", i * n + j);
    putchar('\n');
  }
}
