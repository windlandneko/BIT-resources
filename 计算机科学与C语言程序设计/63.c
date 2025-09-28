#include <stdio.h>
#include <time.h>

int year, month, day, k, cnt;

int weekday(int y, int m, int d) {
  if (m < 3) y--;
  return (y + y / 4 - y / 100 + y / 400 + "-bed=pen+mad."[m] + d) % 7;
}

int main(void) {
  scanf("%d-%d-%d %d", &year, &month, &day, &k);
  printf("[2017-01-01~%d-%02d-%02d,%d]\n", year, month, day, k);

  struct tm t = {
      .tm_year = 2017 - 1900,
      .tm_mon = 1 - 1,
      .tm_mday = 1,
  };
  struct tm end_date = {
      .tm_year = year - 1900,
      .tm_mon = month - 1,
      .tm_mday = day,
  };

  while (mktime(&t) <= mktime(&end_date)) {
    if (weekday(t.tm_year + 1900, t.tm_mon + 1, t.tm_mday) == k)
      printf("%03d %d-%02d-%02d\n", ++cnt, t.tm_year + 1900, t.tm_mon + 1,
             t.tm_mday);
    t.tm_mday++;
  }

  if (mktime(&t) > mktime(&end_date))
    puts("ERROR!");
  else if (cnt == 0)
    puts("NO DATE FOUND!");
}
