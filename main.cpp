#include <iostream>
#include <cstdlib>
#include <ctime>
#include "crypto_primitives.h"

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <n>\n";
        return 1;
    }

    int n = std::atoi(argv[1]);
    if (n < 2) {
        std::cerr << "n should be >= 2\n";
        return 1;
    }

    bool *primes = new bool[n + 1];
    sieve(n, primes);

    std::srand((unsigned)std::time(nullptr));

    for (int p = 2; p <= n; ++p) {
        if (primes[p]) {
            long long a = 1 + (std::rand() % (p - 1));
            long long test = mod_exp(a, p, p);
            if (test != (a % p)) {
                std::cerr << "Verification failed for prime " << p << "\n";
                delete[] primes;
                return 2;
            }
            std::cout << p << "\n";
        }
    }

    delete[] primes;
    return 0;
}
