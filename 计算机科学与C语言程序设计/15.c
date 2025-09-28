#include <math.h>
#include <stdio.h>

double a, b, c;

double $(double n) { return -1e-7 < n && n < 1e-7 ? 0 : n; }

int main(void) {
  scanf("%lf %lf %lf", &a, &b, &c);

  if (a == 0) {
    if (b == 0)
      puts("Input error!");
    else
      printf("x=%.6f\n", $(-c / b));

    return 0;
  }

  double delta = b * b - 4 * a * c;
  double real = -b / a / 2;

  if (delta == 0) {
    printf("x1=x2=%.6f\n", $(-b / a / 2));
  }

  if (delta > 0) {
    double s = sqrt(delta) / a / 2;
    printf("x1=%.6f\nx2=%.6f\n", $(real + s), $(real - s));
  }

  if (delta < 0) {
    double imag = sqrt(-delta) / a / 2;
    if (b == 0) {
      printf("x1=%.6fi\n", $(+imag));
      printf("x2=%.6fi\n", $(-imag));
    } else {
      printf("x1=%.6f%+.6fi\n", $(real), $(+imag));
      printf("x2=%.6f%+.6fi\n", $(real), $(-imag));
    }
  }
}
