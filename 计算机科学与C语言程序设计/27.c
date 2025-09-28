#include <stdbool.h>
#include <stdio.h>

int l, r;

int main(void) {
  while (true) {
    scanf("%d %d", &l, &r);

    if (l == 0 && r == 0) break;
    if (l < 1000 || l > 9999 || r < 1000 || r > 9999) {
      puts("Error");
      continue;
    }

    int cnt = 0, a, b, c, d;

    for (int i = l; i <= r; i++) {
      if (i % 2 == 1) continue;

      int t = i;
      a = t % 10, t /= 10;
      b = t % 10, t /= 10;
      c = t % 10, t /= 10;
      d = t % 10, t /= 10;

      if (a != b && a != c && a != d && b != c && b != d && c != d) {
        cnt++;
        printf("%d  ", i);
      }
    }

    printf("\ncounter=%d\n", cnt);
  }
}