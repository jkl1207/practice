#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int rollNo;
    float marks;

    Student(string n, int r, float m) {
        name = n;
        rollNo = r;
        marks = m;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1("Riya", 101, 89.5);
    Student s2("Arjun", 102, 76.3);
    s1.display();
    s2.display();
    return 0;
}

