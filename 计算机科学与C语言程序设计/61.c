#include <stdio.h>

char buffer[114514];

int main(void) {
  gets(buffer);
  FILE *fp = fopen(buffer, "r");
  while (fgets(buffer, sizeof(buffer), fp)) fputs(buffer, stdout);
}
