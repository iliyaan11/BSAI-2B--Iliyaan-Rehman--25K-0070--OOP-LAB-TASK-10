#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Diary {
public:
    void writeEntry() {
        ofstream file("diary.txt", ios::app);

        if (!file.is_open()) {
            cout << "Error: File not opened!" << endl;
            return;
        }

        string line;

        cout << "Enter diary entries (type 'exit' to stop):" << endl;

        while (getline(cin, line)) {
            if (line == "exit") break;
            file << line << endl;
        }

        file.close();

        cout << "Saved successfully in diary.txt" << endl;
    }
};

int main() {
    Diary d;
    d.writeEntry();
    return 0;
}