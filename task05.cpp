#include <iostream>
using namespace std;

class Teacher;

class Student {
    string name;
    int m1, m2, m3;
public:
    Student(string n, int a, int b, int c) {
        name = n;
        m1 = a;
        m2 = b;
        m3 = c;
    }

    void show() {
        cout << name << " " << m1 << " " << m2 << " " << m3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student);
};

class Teacher {
public:
    void updateMarks(Student &s, int a, int b, int c) {
        s.m1 = a;
        s.m2 = b;
        s.m3 = c;
    }
};

float calculateAverageGrade(Student s) {
    return (s.m1 + s.m2 + s.m3) / 3.0;
}

int main() {
    Student s("Ali", 70, 75, 80);
    Teacher t;

    s.show();
    cout << calculateAverageGrade(s) << endl;

    t.updateMarks(s, 85, 90, 88);

    s.show();
    cout << calculateAverageGrade(s) << endl;

    return 0;
}