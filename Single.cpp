#include <iostream>
using namespace std;

class Grandparent {
public:
    void showA() {
        cout << "This is Grandparent class." << endl;
    }
};

class Parent : public Grandparent {
public:
    void showB() {
        cout << "This is Parent class." << endl;
    }
};

class Child : public Parent {
public:
    void showC() {
        cout << "This is Child class." << endl;
    }
};

int main() {
    Child obj;
    obj.showA();
    obj.showB();
    obj.showC();
    return 0;
}
