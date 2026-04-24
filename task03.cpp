#include <iostream>
#include <fstream>
using namespace std;

class Signup {
public:
    void registerUser() {
        ofstream file("signup.txt", ios::app);
        string name, email, choice;

        do {
            cout << "Enter name: ";
            getline(cin, name);
            cout << "Enter email: ";
            getline(cin, email);

            file << "Name: " << name << ", Email: " << email << endl;

            cout << "Add more? (yes/no): ";
            getline(cin, choice);
        } while (choice == "yes");

        file.close();
    }
};

int main() {
    Signup s;
    s.registerUser();

    return 0;
}