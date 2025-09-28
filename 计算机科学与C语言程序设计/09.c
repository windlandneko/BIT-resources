#include <stdio.h>

char a;

int main(void) {
  scanf("%c", &a);
  printf("%c\n", (a >= 'a' && a <= 'z' || a >= 'A' && a <= 'Z') ? a ^ 32 : a);
}
