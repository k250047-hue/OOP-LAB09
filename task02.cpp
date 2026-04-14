#include <iostream>
using namespace std;

class BallsFaced;

class Runs {
    int r;
public:
    Runs(int r) { this->r = r; }
    friend float calculateStrikeRate(Runs, BallsFaced);
};

class BallsFaced {
    int b;
public:
    BallsFaced(int b) { this->b = b; }
    friend float calculateStrikeRate(Runs, BallsFaced);
};

float calculateStrikeRate(Runs ru, BallsFaced bf) {
    return (float)ru.r / bf.b * 100;
}

int main() {
    Runs r(85);
    BallsFaced b(60);
    cout << calculateStrikeRate(r, b);

    return 0;
}