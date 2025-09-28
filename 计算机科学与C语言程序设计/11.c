#include <stdio.h>

int a, b, c;

int main(void) {
  scanf("%d %d %d", &a, &b, &c);

  if (a + b <= c || a + c <= b || b + c <= a)
    puts("non-triangle.");
  else if (a == b && b == c)
    puts("equilateral triangle.");
  else if (a == b || b == c || a == c)
    puts("isoceles triangle.");
  else
    puts("triangle.");
}
