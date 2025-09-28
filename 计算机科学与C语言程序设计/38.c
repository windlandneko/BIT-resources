#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define N 100000 + 7

int n, x, oldx, oldi, L, R;

int main(void) {
  scanf("%d", &n);
  f(i, 0, n - 1) {
    scanf("%d", &x);
    if (oldx != x) {
      if (i - oldi > R - L) R = i, L = oldi;
      oldi = i; // begin id of the segment
    }
    oldx = x;
  }
  if (n - oldi > R - L) R = n, L = oldi; // last segment

  if (R - L > 1)
    printf("The longest equal number list is from %d to %d.\n", L, R - 1);
  else
    puts("No equal number list.");
}
