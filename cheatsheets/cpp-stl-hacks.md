# C++ STL & Competitive Programming Hacks

## 1. Fast Min-Heap
```cpp
priority_queue<int, vector<int>, greater<int>> minHeap;
```

## 2. Anti-Hack `unordered_map` (Avoid `O(N)` Collisions)
Standard `unordered_map<int, int>` can be hacked in contests (Codeforces) with powers of its bucket size. Use a splitmix64 custom hash:
```cpp
struct CustomHash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

unordered_map<long long, int, CustomHash> safeMap;
```

## 3. Useful `<algorithm>` & `<numeric>` One-Liners
```cpp
// Fill 0, 1, 2, ..., n-1
vector<int> idx(n);
iota(idx.begin(), idx.end(), 0);

// Sum without overflow (use 0LL!)
long long total = accumulate(a.begin(), a.end(), 0LL);

// Kth element in average O(N) without full sort
nth_element(a.begin(), a.begin() + k, a.end());

// Coordinate compression
vector<int> vals = a;
sort(vals.begin(), vals.end());
vals.erase(unique(vals.begin(), vals.end()), vals.end());
int id = lower_bound(vals.begin(), vals.end(), x) - vals.begin();
```

## 4. Recursive Lambda (No Separate Helper Needed)
```cpp
auto dfs = [&](auto& self, int u, int p) -> int {
    int sz = 1;
    for (int v : adj[u]) {
        if (v != p) sz += self(self, v, u);
    }
    return sz;
};
```

## 5. Careful with `set::lower_bound`
Always call `s.lower_bound(x)` (`O(log N)`), **never** `lower_bound(s.begin(), s.end(), x)` (`O(N)` on non-random-access iterators).

## 6. Overflow Guards
- Use `1LL * a * b` before assigning to `long long`.
- Use `l + (r - l) / 2` or `midpoint(l, r)` in binary search.
- Use `0LL` in `accumulate(..., 0LL)`.
