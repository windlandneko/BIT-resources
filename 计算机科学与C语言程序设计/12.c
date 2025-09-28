#include <stdio.h>

int h, m;

int main(void) {
  scanf("%d %d", &h, &m);

  double ans = h * 30.0 - m * 5.5;

  if (ans > 180) ans = 360 - ans;
  if (ans < 0) ans = -ans;
  printf("At %2d:%2d the angle is %.1f degrees.\n", h, m, ans);
}
