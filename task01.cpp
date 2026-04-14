#include <iostream>
using namespace std;

class Time;

class Speed {
    float s;
public:
    Speed(float s) { this->s = s; }
    friend float calculateDistance(Speed, Time);
};

class Time {
    float t;
public:
    Time(float t) { this->t = t; }
    friend float calculateDistance(Speed, Time);
};

float calculateDistance(Speed sp, Time tm) {
    return sp.s * tm.t;
}

int main() {
    Speed s(60);
    Time t(2);
    cout << calculateDistance(s, t);

    return 0;
}