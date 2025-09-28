#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define N 114514

char str[N], num[N];
int exp10, len, precision;
bool is_after_point;

int main(void) {
  scanf("%[1234567890.] %*[Ee] %d", str, &exp10);
  const int n = strlen(str);

  int point = n;
  f(i, 0, n - 1) {
    if (str[i] == '.')
      point = i;
    else
      num[len++] = str[i];
  }

  // str[] = 123.456    n = 7
  // num[] = 123456   len = 6

  point += exp10 - 1;

  const int L = point < 0 ? point : 0;
  const int R = point > len - 1 ? point : len - 1;

  f(i, L, R) {
    if (is_after_point) precision++;
    if (precision > 8) break;
    putchar(0 <= i && i <= len - 1 ? num[i] : '0');
    if (i == point) putchar('.'), is_after_point = true;
  }

  while (++precision <= 8) putchar('0');
  putchar('\n');
}
