#include "crypto_primitives.h"

long long mod_exp(long long a, long long e, long long m) {
    if (m == 1) return 0;
    long long result = 1 % m;
    a = a % m;
    while (e > 0) {
        if (e & 1) {
            __int128 tmp = (__int128)result * a;
            result = (long long)(tmp % m);
        }
        __int128 tmp2 = (__int128)a * a;
        a = (long long)(tmp2 % m);
        e >>= 1;
    }
    return result;
}
