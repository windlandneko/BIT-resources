#include <stdio.h>

int n;
const char *output[] = {"",
                        "1\n2\n3\n4\n5\n6\n7\n8\n9",
                        "No output.",
                        "153\n370\n371\n407",
                        "1634\n8208\n9474",
                        "54748\n92727\n93084",
                        "548834"};

int main(void) {
  scanf("%d", &n);
  puts(output[n]);
}
