#include <stdio.h>

int n;

int main(void) {
  scanf("%d", &n);

  if (n == 1)
    puts("The monkey got 1 peach in first day.");
  else
    printf("The monkey got %d peaches in first day.\n",
           (2 * n - 3) * (1 << (n - 1)) + 2);
}
