#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)

int year, cnt;

int weekday(int y, int m, int d) {
  y -= m < 3;
  return (y + y / 4 - y / 100 + y / 400 + "-bed=pen+mad."[m] + d) % 7;
}

int main(void) {
  scanf("%d", &year);

  f(i, 1, 12) if (weekday(year, i, 13) == 5) cnt++;

  if (cnt > 1)
    printf("There are %d Black Fridays in year %d.\nThey are:\n", cnt, year);
  else
    printf("There is %d Black Friday in year %d.\nIt is:\n", cnt, year);

  f(i, 1, 12) if (weekday(year, i, 13) == 5) printf("%d/%d/%d\n", year, i, 13);
}
