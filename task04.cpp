#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

class SystemLog {
public:
    void log() {
        ofstream file("system_log.txt", ios::app);
        time_t now = time(0);
        file << "System started at: " << ctime(&now);
        file.close();
    }
};

int main() {
    SystemLog s;
    s.log();

    return 0;
}