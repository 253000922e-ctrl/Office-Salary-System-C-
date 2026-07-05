#include <iostream>
using namespace std;

class Employee {
public:
    int id;
    string name, designation;
    float salary, houseRent, medical, tax, netSalary;

    void input() {
        cout << "Employee ID: ";
        cin >> id;
        cout << "Name: ";
        cin >> name;
        cout << "Designation: ";
        cin >> designation;
        cout << "Basic Salary: ";
        cin >> salary;

        houseRent = salary * 0.20;
        medical = salary * 0.10;
        tax = salary * 0.05;

        netSalary = salary + houseRent + medical - tax;
    }

    void display() {
        cout << "\nID: " << id
             << "\nName: " << name
             << "\nDesignation: " << designation
             << "\nBasic Salary: " << salary
             << "\nNet Salary: " << netSalary
             << endl;
    }
};

int main() {
    Employee e[3];

    for(int i = 0; i < 3; i++) {
        cout << "\nEmployee " << i + 1 << endl;
        e[i].input();
    }

    for(int i = 0; i < 2; i++) {
        for(int j = i + 1; j < 3; j++) {
            if(e[i].netSalary < e[j].netSalary) {
                Employee temp = e[i];
                e[i] = e[j];
                e[j] = temp;
            }
        }
    }

    cout << "\n----- Employees Sorted By Net Salary -----\n";

    for(int i = 0; i < 3; i++) {
        e[i].display();
    }

    return 0;
}
