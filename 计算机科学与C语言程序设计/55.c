#include <stdio.h>

int mem[1005][1005]; // 记忆化搜索
int n, k, ans;

int f(int n, int k) {
  if (mem[n][k]) return mem[n][k];
  if (n == 0 && k == 0) return 1;
  if (k == 0 || k > n) return 0;
  return mem[n][k] = f(n - k, k) + f(n - 1, k - 1);
}

int main(void) {
  scanf("%d%d", &n, &k);
  for (int i = 1; i <= k; i++) ans += f(n, i);
  printf("%d\n", ans);
}
