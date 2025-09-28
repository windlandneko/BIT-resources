#include <stdio.h>
#include <time.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define N 180 + 7

const int n = 180;

struct {
  char sex, name[6];
  struct tm birth;
} c[N], tmp;

int main(void) {
  struct tm t = {
      .tm_year = 2019 - 6 - 1900,
      .tm_mon = 9 - 1,
      .tm_mday = 1,
  };

  f(i, 1, n) {
    int id;
    scanf("%d,%d-%d-%d,%c,%s", &id, &tmp.birth.tm_year, &tmp.birth.tm_mon,
          &tmp.birth.tm_mday, &tmp.sex, tmp.name);
    tmp.birth.tm_year -= 1900, tmp.birth.tm_mon--;
    c[id] = tmp;
  }

  puts(" BH   BirthDay  Name  Sex");
  puts("-------------------------");

  f(i, 1, n) if (mktime(&t) > mktime(&c[i].birth))
      printf("%04d %d-%02d-%02d %-6s %c\n", i, c[i].birth.tm_year + 1900,
             c[i].birth.tm_mon + 1, c[i].birth.tm_mday, c[i].name, c[i].sex);
}
