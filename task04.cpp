#include <iostream>
using namespace std;

class TrafficSystem {
    int cars;
public:
    TrafficSystem(int c=0) {
        cars = c;
    }

    TrafficSystem operator + (TrafficSystem t) {
        return TrafficSystem(cars + t.cars);
    }

    TrafficSystem operator - (TrafficSystem t) {
        return TrafficSystem(cars - t.cars);
    }

    TrafficSystem operator * (TrafficSystem t) {
        return TrafficSystem(cars * t.cars);
    }

    bool operator == (TrafficSystem t) {
        return cars == t.cars;
    }

    void show() {
        cout << cars << endl;
    }
};

int main() {
    TrafficSystem t1(50), t2(20), t3(15), t4(5);

    TrafficSystem add = t1 + t2;
    TrafficSystem sub = add - t3;
    TrafficSystem mul = t4 * TrafficSystem(2);

    add.show();
    sub.show();
    mul.show();

    TrafficSystem a(100), b(100);

    if(a == b)
        cout << "Equal";
    else
        cout << "Not Equal";

    return 0;    
}