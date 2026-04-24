#include <iostream>
#include <fstream>
using namespace std;

class Greeting {
public:
    void create() {
        string name, message;
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter message: ";
        getline(cin, message);

        ofstream file("greeting.txt");
        file << "Dear " << name << ",\n" << message << "\nBest Regards!";
        file.close();
    }
};

int main() {
    Greeting g;
    g.create();

    return 0;
}