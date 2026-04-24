#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    char name[50];
    int id;
    float gpa;

    void input() {
        cin.ignore();
        cout << "Enter name: ";
        cin.getline(name, 50);
        cout << "Enter id: ";
        cin >> id;
        cout << "Enter gpa: ";
        cin >> gpa;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "GPA: " << gpa << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s;

    ofstream out("students.dat", ios::binary);

    for (int i = 0; i < n; i++) {
        s.input();
        out.write((char*)&s, sizeof(s));
    }

    out.close();

    ifstream in("students.dat", ios::binary);

    while (in.read((char*)&s, sizeof(s))) {
        s.display();
        cout << endl;
    }

    in.close();

    return 0;
}