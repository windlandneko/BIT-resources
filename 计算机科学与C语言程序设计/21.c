#include <stdbool.h>
#include <stdio.h>

char op, c;
int a = -2e8, b = 2e8;

int main(void) {
  while ((c = getchar()) != '=') {
    if (c == '+' || c == '-' || c == '*' || c == '/' || c == '%') {
      op = c;
    }
    if ('0' <= c && c <= '9') {
      c -= '0';
      if (b > c) b = c; // b = min(b, c)
      if (a < c) a = c; // a = max(a, c)
    }
  }

  switch (op) {
  case '+':
    printf("%d%c%d=%d\n", a, op, b, a + b);
    break;
  case '-':
    printf("%d%c%d=%d\n", a, op, b, a - b);
    break;
  case '*':
    printf("%d%c%d=%d\n", a, op, b, a * b);
    break;
  case '%':
    // need special judge b == 0 here?
    printf("%d%c%d=%d\n", a, op, b, a % b);
    break;
  case '/':
    if (b == 0)
      puts("Error!");
    else
      printf("%d%c%d=%d\n", a, op, b, a / b);
    break;
  }
}
