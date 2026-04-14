#include <iostream>
using namespace std;

class Complex {
    int real, imag;
public:
    Complex(int r=0, int i=0) {
        real = r;
        imag = i;
    }

    Complex operator + (Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    Complex operator - (Complex c) {
        return Complex(real - c.real, imag - c.imag);
    }

    Complex operator * (Complex c) {
        return Complex(real*c.real - imag*c.imag, real*c.imag + imag*c.real);
    }

    bool operator == (Complex c) {
        return (real == c.real && imag == c.imag);
    }

    void show() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3,4), c2(1,2);

    Complex add = c1 + c2;
    Complex sub = c1 - c2;
    Complex mul = c1 * c2;

    add.show();
    sub.show();
    mul.show();

    if(c1 == c2)
        cout << "Equal";
    else
        cout << "Not Equal";

    return 0;
}