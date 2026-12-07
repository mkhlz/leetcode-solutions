// meta: difficulty=medium, ac=61.1%, tags=linked-list, math, two-pointers
#include <bits/stdc++.h>
using namespace std;

struct PolyNode {
    int coefficient, power;
    PolyNode* next;
    PolyNode(int x = 0, int y = 0, PolyNode* n = nullptr) : coefficient(x), power(y), next(n) {}
};

class Solution {
public:
    PolyNode* addPoly(PolyNode* poly1, PolyNode* poly2) {
        PolyNode dummy;
        PolyNode* tail = &dummy;
        while (poly1 && poly2) {
            if (poly1->power > poly2->power) {
                tail->next = new PolyNode(poly1->coefficient, poly1->power);
                tail = tail->next;
                poly1 = poly1->next;
            } else if (poly2->power > poly1->power) {
                tail->next = new PolyNode(poly2->coefficient, poly2->power);
                tail = tail->next;
                poly2 = poly2->next;
            } else {
                int c = poly1->coefficient + poly2->coefficient;
                if (c != 0) {
                    tail->next = new PolyNode(c, poly1->power);
                    tail = tail->next;
                }
                poly1 = poly1->next;
                poly2 = poly2->next;
            }
        }
        tail->next = poly1 ? poly1 : poly2;
        return dummy.next;
    }
};
