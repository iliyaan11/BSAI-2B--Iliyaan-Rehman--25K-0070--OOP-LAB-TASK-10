#include <iostream>
#include <fstream>
using namespace std;

class Backup {
public:
    void log() {
        ofstream file("backup_log.txt", ios::app);
        string msg;

        while (true) {
            getline(cin, msg);
            if (msg == "exit") break;

            file << msg << endl;
            cout << file.tellp() << endl;
        }

        file.close();
    }
};

int main() {
    Backup b;
    b.log();

}