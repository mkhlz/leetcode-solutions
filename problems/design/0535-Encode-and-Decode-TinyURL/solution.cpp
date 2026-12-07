// potd: 2021-03-15, 2022-04-23 (2x)
// meta: difficulty=medium, ac=86.2%, tags=hash-table, string, design, hash-function
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<string> urls;

public:
    string encode(string longUrl) {
        urls.push_back(longUrl);
        return "http://tinyurl.com/" + to_string(urls.size() - 1);
    }

    string decode(string shortUrl) {
        int idx = stoi(shortUrl.substr(shortUrl.rfind('/') + 1));
        return urls[idx];
    }
};
