# Bit Manipulation Cheatsheet

## Basic Bit Ops (0-indexed from LSB)

| Operation | Expression |
| --- | --- |
| Check if `k`-th bit is set | `(x >> k) & 1` |
| Set `k`-th bit | `x \| (1 << k)` |
| Clear `k`-th bit | `x & ~(1 << k)` |
| Toggle `k`-th bit | `x ^ (1 << k)` |
| Lowest set bit (value) | `x & -x` |
| Clear lowest set bit | `x & (x - 1)` |
| Check power of 2 (`x > 0`) | `(x & (x - 1)) == 0` |

> Use `1LL << k` when `k >= 31`!

## GCC / Clang Builtins
- `__builtin_popcount(x)` / `__builtin_popcountll(x)` — count set bits
- `__builtin_ctz(x)` / `__builtin_ctzll(x)` — trailing zeros (undefined for `x == 0`)
- `__builtin_clz(x)` / `__builtin_clzll(x)` — leading zeros (undefined for `x == 0`)
- `31 - __builtin_clz(x)` — `floor(log2(x))` for 32-bit `x > 0`

## Iterate All Submasks of `mask`
Runs in `O(3^N)` total across all `mask` from `0` to `(1 << N) - 1`:
```cpp
for (int sub = mask; sub > 0; sub = (sub - 1) & mask) {
    // use sub
}
```

## Classic XOR Identities
- `a ^ a = 0`, `a ^ 0 = a`
- Swap without temp: `a ^= b; b ^= a; a ^= b;`
- Single number among pairs: XOR all elements.
