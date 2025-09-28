#include <stdio.h>
#include <time.h>

const char *ans[] = {"3 and 8.", "4 and 9.", "5 and 0.", "1 and 6.",
                     "2 and 7."};

int weekday(int y, int m, int d) {
  if (m < 3) y--;
  return (y + y / 4 - y / 100 + y / 400 + "-bed=pen+mad."[m] + d) % 7;
}

int main(void) {
  int y, m, d;
  scanf("%d %d %d", &y, &m, &d);

  struct tm from = {
      .tm_year = 2012 - 1900,
      .tm_mon = 4 - 1,
      .tm_mday = 9,
  };
  struct tm to = {
      .tm_year = y - 1900,
      .tm_mon = m - 1,
      .tm_mday = d,
  };

  int offset = (mktime(&to) - mktime(&from)) / (60 * 60 * 24) / (13 * 7);

  int w = weekday(y, m, d);

  if (w == 0 || w == 6)
    puts("Free.");
  else
    puts(ans[((w - offset - 1) % 5 + 5) % 5]);
}
