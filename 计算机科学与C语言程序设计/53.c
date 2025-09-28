#include <stdio.h>
#include <string.h>

char str[114514];

int main(void) {
  scanf("%s", str);

  for (int l = 0, r = strlen(str) - 1; l < r; l++, r--)
    if (str[l] != str[r]) {
      puts("No");
      return 0;
    }

  puts("Yes");
}
