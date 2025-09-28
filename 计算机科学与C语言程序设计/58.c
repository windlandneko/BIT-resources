#include <ctype.h>
#include <stdio.h>
#include <string.h>

char dict[10000][100], word[100], c;
int sum, len;

int indexOf(char p[]) {
  for (int j = 1; j <= sum; j++)
    if (!strcmp(p, dict[j])) return j;
  return -1;
}

int main(void) {
  while ((c = getchar()) != EOF) {
    if (isalpha(c)) {
      word[len++] = c;
      continue;
    }
    if (len) {
      const int id = indexOf(word);
      if (id != -1)
        printf("%d", id);
      else {
        printf("%s", word);
        strcpy(dict[++sum], word);
      }
      memset(word, 0, sizeof(word));
      len = 0;
    }
    putchar(c);
  }
}
