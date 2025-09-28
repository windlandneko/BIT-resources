#include <stdio.h>
#include <time.h>

int year, mon, day;
char ans[2];

int main(void) {
  scanf("%d %d %d", &year, &mon, &day);

  struct tm time = {
      .tm_year = year - 1900,
      .tm_mon = mon - 1,
      .tm_mday = day,
  };
  mktime(&time);

  if (mon > 12 || mon <= 0)
    printf("month is error.\n");
  else if (time.tm_mday < day || day > 31 || day <= 0)
    printf("day is error.\n");
  else {
    strftime(ans, 2, "%w", &time);
    puts(ans);
  }
}
