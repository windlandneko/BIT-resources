#include <stdbool.h>
#include <stdio.h>
#define f(i, n) for (int i = 1; i <= n; i++)
const int MOD = 1000;

int a, n, ans = 1;
bool greater_than_MOD = false;

int main(void) {
  scanf("%d %d", &a, &n);

  f(i, n) {
    ans *= a;
    if (ans >= MOD) greater_than_MOD = true, ans %= MOD;
  }

  if (greater_than_MOD)
    printf("The last 3 numbers is %03d.\n", ans);
  else
    printf("The last 3 numbers is %d.\n", ans);
}
