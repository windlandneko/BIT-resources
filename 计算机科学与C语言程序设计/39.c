#include <stdio.h>
#define f(i, n) for (int i = 0; i < n; i++)
#define N 100 + 7

int n, m, s[N][N], rowmax[N], colmin[N];

int main(void) {
  scanf("%d %d", &n, &m);
  f(i, n) f(j, m) scanf("%d", &s[i][j]);

  f(i, n) rowmax[i] = -2e8;
  f(i, m) colmin[i] = 2e8;

  f(i, n) f(j, m) if (rowmax[i] < s[i][j]) rowmax[i] = s[i][j];
  f(i, n) f(j, m) if (colmin[j] > s[i][j]) colmin[j] = s[i][j];

  f(i, n) f(j, m) if (rowmax[i] == colmin[j]) {
    printf("Point:a[%d][%d]==%d\n", i, j, s[i][j]);
    return 0;
  }
  puts("No Point");
}
