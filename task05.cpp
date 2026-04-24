#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

class Story {
public:
    void displayWords() {
        ifstream file("story.txt");
        string line;

        while (getline(file, line)) {
            istringstream iss(line);
            string word;
            while (iss >> word) {
                cout << word << endl;
            }
        }

        file.close();
    }
};

int main() {
    Story s;
    s.displayWords();

    return 0;
}