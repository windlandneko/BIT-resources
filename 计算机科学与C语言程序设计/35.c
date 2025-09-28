#include <stdio.h>
#include <stdlib.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define N 100000 + 7

int n, m, head[N], student[N];

int cmp(const void *a, const void *b) {
  const int A = *(int *)a;
  const int B = *(int *)b;
  return (A > B) - (A < B);
}

int main(void) {
  scanf("%d %d", &n, &m);
  f(i, 0, n - 1) scanf("%d", &head[i]);
  f(i, 0, m - 1) scanf("%d", &student[i]);

  qsort(head, n, sizeof(int), cmp);
  qsort(student, m, sizeof(int), cmp);

  int cur = 0, cost = 0;
  f(i, 0, m - 1) if (student[i] >= head[cur] && cur < n) {
    cur++, cost += student[i];
  }

  if (cur == n)
    printf("%d\n", cost);
  else
    puts("bit is doomed!");
}
