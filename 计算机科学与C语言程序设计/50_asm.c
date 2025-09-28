#include <stdio.h>

int a, b, ans;

int main(void) {
  scanf("%d %d", &a, &b);

  __asm__(
      "movl %1, %%eax\n"
      "movl %2, %%ebx\n"
      "GCD: cmpl $0, %%ebx\n"
      "je DONE\n"
      "xorl %%edx, %%edx\n"
      "idivl %%ebx\n"
      "movl %%ebx, %%eax\n"
      "movl %%edx, %%ebx\n"
      "jmp GCD\n"
      "DONE: movl %%eax, %0"
      : "=g"(ans)
      : "g"(a), "g"(b)
      : "%eax", "%ebx", "%edx"
  );

  printf("%d\n", ans);
}
