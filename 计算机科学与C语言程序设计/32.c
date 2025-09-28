#include <stdbool.h>
#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define fr(i, a, b) for (int i = a; i >= b; i--)
#define N 2000000 + 7

int primes[N], total = 0, l, r;
bool not_prime[N];

int main(void) {
  scanf("%d %d", &l, &r);

  // Euler sieve
  for (int i = 2; i <= r; i++) {
    if (!not_prime[i]) primes[total++] = i;
    for (int j = 0; j < total && i * primes[j] <= r; j++) {
      not_prime[i * primes[j]] = true;
      if (i % primes[j] == 0) break;
    }
  }

  f(i, 0, total - 2) {
    if (primes[i] >= l && primes[i + 1] - primes[i] == 2)
      printf("%d,%d\n", primes[i], primes[i + 1]);
  }
}
