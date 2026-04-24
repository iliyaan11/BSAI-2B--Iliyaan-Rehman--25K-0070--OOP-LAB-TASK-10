#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

class Secret {
public:
    void countUpper() {
        ifstream file("secret.txt");
        char ch;
        int count = 0;

        while (file.get(ch)) {
            if (isupper(ch)) count++;
        }

        cout << count;
        file.close();
    }
};

int main() {
    Secret s;
    s.countUpper();

    return 0;
}