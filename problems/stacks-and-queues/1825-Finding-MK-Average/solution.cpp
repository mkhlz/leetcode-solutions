// meta: difficulty=hard, ac=39.2%, tags=design, queue, heap-priority-queue, data-stream, ordered-set, treap
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class MKAverage {
    int m, k; queue<int> q; multiset<int> lo, mid, hi; ll midSum = 0;
    void add(int x) {
        lo.insert(x);
        if ((int)lo.size() > k) { int mx = *lo.rbegin(); lo.erase(prev(lo.end())); mid.insert(mx); midSum += mx; }
        if ((int)mid.size() > m - 2 * k) { int mx = *mid.rbegin(); mid.erase(prev(mid.end())); midSum -= mx; hi.insert(mx); }
    }
    void remove(int x) {
        if (lo.find(x) != lo.end()) lo.erase(lo.find(x));
        else if (mid.find(x) != mid.end()) { mid.erase(mid.find(x)); midSum -= x; }
        else hi.erase(hi.find(x));
        while ((int)lo.size() < k && !mid.empty()) { int mn = *mid.begin(); mid.erase(mid.begin()); midSum -= mn; lo.insert(mn); }
        while ((int)mid.size() < m - 2 * k && !hi.empty()) { int mn = *hi.begin(); hi.erase(hi.begin()); mid.insert(mn); midSum += mn; }
    }
public:
    MKAverage(int m, int k) : m(m), k(k) {}
    void addElement(int num) { q.push(num); add(num); if ((int)q.size() > m) { remove(q.front()); q.pop(); } }
    int calculateMKAverage() { return (int)q.size() < m ? -1 : midSum / (m - 2 * k); }
};
