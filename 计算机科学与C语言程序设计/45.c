#include <stdbool.h>
#include <stdio.h>

char c;
bool used[300];

int main(void) {
  while ((c = getchar()) != '\n')
    if (used[c] == false) used[c] = true, putchar(c);
  putchar('\n');
}
