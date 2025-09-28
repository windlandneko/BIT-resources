#include <stdio.h>

inline int gcd(int a, int b) { return b ? gcd(b, a % b) : a; }

int a, b;

int main(void) {
  scanf("%d %d", &a, &b);
  printf("%d\n", gcd(a, b));
}
