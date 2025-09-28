#include <stdbool.h>
#include <stdio.h>

bool is_dead[100];
int x, i, dead_cnt, n, k;

int main(void) {
  scanf("%d %d", &n, &k);

  while (dead_cnt < n) {
    while (is_dead[x = x % n + 1]);
    if (++i % k == 0) is_dead[x] = true, dead_cnt++;
  }

  // 无人生还
  printf("The left child is NO %d.\n", x);
}
