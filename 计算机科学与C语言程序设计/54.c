#include <stdio.h>
#include <string.h>
#define N 114514

int start, end;
char str[N]; // 原题给的 str 数组未初始化，根本运行不了。逆天

int clamp(int x, int min, int max) { // 原题数据并不在合理范围内。逆天
  if (x < min) return min;
  if (x > max) return max;
  return x;
}

void reverse(char *str, int start, int end) {
  for (int l = start, r = end; l < r; l++, r--) {
    char tmp = str[l];
    str[l] = str[r];
    str[r] = tmp;
  }
}

int main(void) {
  fgets(str, N, stdin);
  scanf("%d%d", &start, &end);

  const int max = strlen(str) - 2;
  reverse(str, clamp(start, 0, max), clamp(end, 0, max));
  printf("%s", str);
}
