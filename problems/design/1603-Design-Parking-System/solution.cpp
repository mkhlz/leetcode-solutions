// potd: 2023-05-29
// meta: difficulty=easy, ac=87.2%, tags=design, simulation, counting
#include <bits/stdc++.h>
using namespace std;

class ParkingSystem {
    int slots[4];

public:
    ParkingSystem(int big, int medium, int small) {
        slots[1] = big;
        slots[2] = medium;
        slots[3] = small;
    }

    bool addCar(int carType) {
        return slots[carType]-- > 0;
    }
};
