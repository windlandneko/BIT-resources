#include <stdio.h>
#include <time.h>

int year, mon, day, delta;

int main(void) {
  scanf("%d %d %d %d", &year, &mon, &day, &delta);

  struct tm time = {
      .tm_year = year - 1900,
      .tm_mon = mon - 1,
      .tm_mday = day + delta,
  };
  mktime(&time);

  printf("%d.%d.%d\n", time.tm_year + 1900, time.tm_mon + 1, time.tm_mday);
}
