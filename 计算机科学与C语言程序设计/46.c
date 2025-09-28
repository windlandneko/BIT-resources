#include <stdio.h>

char c;
int bucket[256];

int main(void) {
  while ((c = getchar()) != '\n') bucket[c]++;
  for (int i = '9'; i >= '0'; i--)
    while (bucket[i]-- > 0) putchar(i);

  putchar('\n');
}
