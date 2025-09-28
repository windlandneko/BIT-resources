#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define fr(i, a, b) for (int i = a; i >= b; i--)

int n;

int main(void) {
  scanf("%d", &n);

  f(i, 1, 2 * n - 1) putchar('*');
  putchar('\n');

  f(i, 1, n - 1) {
    f(j, 1, i) putchar(' ');
    putchar('*');
    f(j, 1, 2 * (n - i) - 3) putchar(' ');
    if (i < n - 1) putchar('*');
    putchar('\n');
  }
}
