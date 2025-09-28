#include <stdio.h>
#include <string.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define N 114514

char a[N], b[N], t;

int main(void) {
  fgets(a, N, stdin);
  fgets(b, N, stdin);

  const int n = strlen(a) - 1, m = strlen(b) - 1;
  int i = 0, j = 0;

  while (i < n && j < m) putchar(a[i] < b[j] ? a[i++] : b[j++]);
  while (i < n) putchar(a[i++]);
  while (j < m) putchar(b[j++]);
  putchar('\n');
}
