#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define fr(i, a, b) for (int i = a; i >= b; i--)

int n;

int main(void) {
  scanf("%d", &n);

  fr(i, n, 1) {
    f(j, 1, i - 1) printf("  ");
    f(j, 0, n - i) printf("%-2d", n - j);
    f(j, i + 1, n) printf("%-2d", j);
    putchar('\n');
  }
  f(i, 2, n) {
    f(j, 1, i - 1) printf("  ");
    f(j, 0, n - i) printf("%-2d", n - j);
    f(j, i + 1, n) printf("%-2d", j);
    putchar('\n');
  }
}
