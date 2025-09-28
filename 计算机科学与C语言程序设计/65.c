#include <stdio.h>
#include <string.h>
#define f(i, a, b) for (int i = a; i <= b; i++)

struct Passwd {
  unsigned int offset;
  unsigned short size;
  unsigned char key;
} passwd;

int XH, SN, M9;
char path[100], str[114514];

int main(void) {
  scanf("%s %d", path, &XH);
  FILE *fp = fopen(path, "rb");

  f(i, 0, 4) { // retry 5 times for each password table
    fseek(fp, (XH - 1) * 8 + i * 0x210, SEEK_SET);
    fread(&passwd, sizeof(struct Passwd), 1, fp); // read passkey from given offset
    fseek(fp, passwd.offset, SEEK_SET);
    fread(&str, passwd.size, 1, fp); // read data from passwd.(offset, size)

    f(j, 0, passwd.size - 1) str[j] = (str[j] + passwd.key) % 0x100; // decrypt data with passwd.key
    if (strcmp(str, "Wrong Key!")) break; // str != "Wrong Key!", don't need retry
  }

  f(j, 0, passwd.size - 1) {
    if (!strncmp(str + j, "Serial No.: ", 12)) SN = j;
    if (!strncmp(str + j, "MD9: ", 5)) M9 = j;
  }

  printf("XH: %02d\n", XH);
  printf("SN: %.19s\n", str + SN + 12); // len("Serial No.: ") = 12
  printf("M9: %.32s\n", str + M9 + 5);  // len("MD9: ") = 5
}
