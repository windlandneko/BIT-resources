/* PRESET CODE BEGIN - NEVER TOUCH CODE BELOW */

/* PRESET CODE BEGIN - NEVER TOUCH CODE BELOW */

#include <stdio.h>
// 声明函数原型
int leap_year(int), year_days(int), days(int, int, int);

int leap_year(int year) // 返回：某年(year)是否为闰年
{
  return ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) ? 1 : 0;
}

int year_days(int year) // 返回：某年(year)整年的天数
{
  return leap_year(year) ? 366 : 365;
}

int days(int year, int month,
         int day) // 返回：给定日期( month/day)是本年(year)的第几天
{
  int months[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}, i;
  if (leap_year(year) && month > 2) day++;
  for (i = 1; i < month; i++) day += months[i];
  return day;
}

/* PRESET CODE END - NEVER TOUCH CODE ABOVE */

/* PRESET CODE END - NEVER TOUCH CODE ABOVE */

int main(void) {
  int y1, m1, d1, y2, m2, d2;
  scanf("%d %d %d", &y1, &m1, &d1);
  scanf("%d %d %d", &y2, &m2, &d2);
  int ans = 0;
  for (int i = y1; i < y2; i++) ans += year_days(i);
  printf("%d days\n", ans - days(y1, m1, d1) + days(y2, m2, d2));
}
