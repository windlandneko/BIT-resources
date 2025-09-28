#include <stdio.h>

int year, month, day;

int weekday(int y, int m, int d) {
  y -= m < 3;
  return (y + y / 4 - y / 100 + y / 400 + "-bed=pen+mad."[m] + d) % 7;
}

int main(void) {
  scanf("%d %d %d", &year, &month, &day);
  printf("%d\n", weekday(year, month, day));
}
