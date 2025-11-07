#include <iostream>
using namespace std;

class Employee {
public:
    string name;
    int id;
    float salary;

    Employee(string n, int i, float s) {
        name = n;
        id = i;
        salary = s;
    }

    Employee(const Employee &e) {
        name = e.name;
        id = e.id;
        salary = e.salary;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee e1("Kartik", 201, 50000);
    Employee e2(e1);
    e1.display();
    e2.display();
    return 0;
}


