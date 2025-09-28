#include <stdio.h>
#include <stdlib.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define SEP "+-----+--------+----------+---+-----+-----+-----+-----+"
#define N 300000

struct Student {
  unsigned int id : 32;
  char name[8];
  char sex : 8;
  unsigned char km1 : 8;
  unsigned char km2 : 8;
  unsigned char km3 : 8;
} s[N];

int cmp(const void *a_ptr, const void *b_ptr) {
  struct Student a = *(struct Student *)a_ptr;
  struct Student b = *(struct Student *)b_ptr;
  const int sumA = a.km1 + a.km2 + a.km3;
  const int sumB = b.km1 + b.km2 + b.km3;
  if (sumA == sumB) return a.id < b.id ? -1 : 1;
  return sumA < sumB ? 1 : -1;
}

int n;
char path[100];

int main(void) {
  scanf("%s", path);
  FILE *fp = fopen(path, "rb");
  n = fread(s, sizeof(struct Student), N, fp);

  qsort(s, n, sizeof(struct Student), cmp);

  puts("+-----------------------------------------------------+");

  printf("|                   TOP 99 of %-6d                  |\n", n);
  puts(SEP "\n| TOP |   ID   |   Name   |Sex| SUM | KM1 | KM2 | KM3 |\n" SEP);
  f(i, 0, 98) {
    printf("| %2d  | %06d | %.8s | %c | %3d | %3d | %3d | %3d |\n", i + 1,
           s[i].id, s[i].name, s[i].sex, s[i].km1 + s[i].km2 + s[i].km3,
           s[i].km1, s[i].km2, s[i].km3);
    if (i % 5 == 4) puts(SEP);
  }
  puts(SEP);
}
