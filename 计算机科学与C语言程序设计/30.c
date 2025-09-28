#include <stdio.h>
#include <time.h>

time_t read() {
  int year, mon, day;

  scanf("%d %d %d", &year, &mon, &day);

  struct tm time = {
      .tm_year = year - 1900,
      .tm_mon = mon - 1,
      .tm_mday = day,
  };
  return mktime(&time);
}

int main(void) {
  time_t a = read(), b = read();
  printf("%d days\n", (int)((b - a) / 3600 / 24));
}
