#include <stdio.h>

int a, b;
char op;

int main(void) {
  scanf("%d%c%d", &a, &op, &b);
  switch (op) {
  case '+':
    printf("%d\n", a + b);
    break;
  case '-':
    printf("%d\n", a - b);
    break;
  case '*':
    printf("%d\n", a * b);
    break;
  case '/':
    printf("%d\n", a / b);
    break;
  }
}
