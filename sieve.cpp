#include "crypto_primitives.h"
#include <cstring>

void sieve(int n, bool primes[]) {
    if (n < 0) return;
    for (int i = 0; i <= n; ++i) primes[i] = true;
    if (n >= 0) primes[0] = false;
    if (n >= 1) primes[1] = false;

    for (int i = 2; i * i <= n; ++i) {
        if (primes[i]) {
            for (int j = i * i; j <= n; j += i) primes[j] = false;
        }
    }
}
