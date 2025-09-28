#include <stdio.h>
#define f(i, n) for (int i = 0; i < n; i++)

int height, width, id;
char path[100], back, fore;
unsigned char data[114514];

int main(void) {
  scanf("%d,%s %d,%c,%c", &height, path, &id, &back, &fore);
  width = height / 8;

  FILE *file = fopen(path, "rb");

  fseek(file, ((id / 100 - 16) * 94 + id % 100 - 1) * height * width, SEEK_SET);
  fread(data, width, height, file);

  f(i, height) {
    f(j, width) f(k, 8)
        printf("%c", data[i * width + j] >> (7 - k) & 1 ? fore : back);
    printf("\n");
  }
}
