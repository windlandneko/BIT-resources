#include <stdio.h>

const double PI = 3.1415926;
double r, h;

int main(void) {
  scanf("%lf %lf", &r, &h);
  printf("s=%.2f,v=%.2f\n", 2 * PI * r * h, PI * r * r * h);
}
