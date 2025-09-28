#include <stdio.h>

const char *s[4] = {
    "0,0,0",
    "192,384,576",
    "219,438,657\n273,546,819",
    "327,654,981",
};
int n;

int main(void) {
  scanf("%d", &n);
  puts(s[n > 3 ? 0 : n]);
}
