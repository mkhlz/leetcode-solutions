#include <bits/stdc++.h>
using namespace std;

// Fast modular exponentiation: (base^exp) % mod in O(log exp)
long long binpow(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

// Modular inverse when mod is prime (Fermat's little theorem)
long long modInv(long long a, long long mod) {
    return binpow(a, mod - 2, mod);
}

// Sieve of Eratosthenes: returns isPrime[0..n]
vector<bool> sieve(int n) {
    vector<bool> isPrime(n + 1, true);
    if (n >= 0) isPrime[0] = false;
    if (n >= 1) isPrime[1] = false;
    for (int i = 2; 1LL * i * i <= n; ++i) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }
    return isPrime;
}

// Precomputed nCr mod P
struct Comb {
    int n;
    long long mod;
    vector<long long> fact, invFact;

    Comb(int n, long long mod = 1e9 + 7) : n(n), mod(mod), fact(n + 1), invFact(n + 1) {
        fact[0] = 1;
        for (int i = 1; i <= n; ++i) fact[i] = fact[i - 1] * i % mod;
        invFact[n] = binpow(fact[n], mod - 2, mod);
        for (int i = n - 1; i >= 0; --i) invFact[i] = invFact[i + 1] * (i + 1) % mod;
    }

    long long nCr(int n, int r) const {
        if (r < 0 || r > n) return 0;
        return fact[n] * invFact[r] % mod * invFact[n - r] % mod;
    }
};
