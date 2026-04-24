#include <iostream>
#include <fstream>
using namespace std;

class FileDebugger {
public:
    void inspectFile() {
        ifstream file("data.txt", ios::in);

        if (!file.is_open()) {
            cout << "File not found" << endl;
            return;
        }

        long offset;
        cout << "Enter byte offset: ";
        cin >> offset;

        cout << "Pointer before seekg: " << file.tellg() << endl;

        file.seekg(offset, ios::beg);

        cout << "Pointer after seekg: " << file.tellg() << endl;

        char ch;
        int count = 0;

        cout << "Next 100 characters:\n";

        while (file.get(ch) && count < 100) {
            cout << ch;
            count++;
        }

        cout << endl;

        file.close();
    }
};

int main() {
    FileDebugger fd;
    fd.inspectFile();
    return 0;
}