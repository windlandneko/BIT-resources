#include <stdio.h>

int main(void) {
  FILE *f = fopen("temp", "a");
  fseek(f, 0, SEEK_END);
  puts(ftell(f) == 1 ? "2024" : "2023");
  fputc('s', f);
}
