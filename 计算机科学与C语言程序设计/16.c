#include <stdbool.h>
#include <stdio.h>
#define f(i, a, b) for (int i = a; i <= b; i++)
#define fr(i, a, b) for (int i = a; i >= b; i--)
#define N 2000000 + 7

int primes[N], total = 0;
bool not_prime[N];

int main(void) {
  int n;
  scanf("%d", &n);

  // Euler sieve
  for (int i = 2; i <= n; i++) {
    if (!not_prime[i]) primes[total++] = i;
    for (int j = 0; j < total && primes[j] * i <= n; j++) {
      not_prime[primes[j] * i] = true;
      if (primes[j] % i == 0) break;
    }
  }

  fr(i, n, 2) if (!not_prime[i]) {
    printf("The max prime number is %d.\n", i);
    break;
  }
}
