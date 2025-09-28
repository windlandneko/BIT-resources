#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define f(i, a, b) for (int i = a; i < b; i++)

char *str[5], *temp;

int main(void) {
  f(i, 0, 5) scanf("%s", str[i] = malloc(114514));
  f(i, 0, 4) f(j, i + 1, 5) {
    if (strcmp(str[i], str[j]) < 0)
      temp = str[i], str[i] = str[j], str[j] = temp;
  }
  f(i, 0, 5) puts(str[i]);
}
