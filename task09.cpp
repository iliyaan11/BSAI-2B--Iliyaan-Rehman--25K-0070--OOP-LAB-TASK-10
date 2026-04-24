#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class SpellChecker {
public:
    void fixFirstTypo() {
        ifstream in("draft.txt");
        ofstream out("temp.txt");

        if (!in.is_open() || !out.is_open()) return;

        string word;
        bool fixed = false;

        while (in >> word) {
            if (!fixed && word == "teh") {
                out << "the ";
                fixed = true;
            } else {
                out << word << " ";
            }
        }

        in.close();
        out.close();

        remove("draft.txt");
        rename("temp.txt", "draft.txt");
    }
};

int main() {
    SpellChecker sc;
    sc.fixFirstTypo();
    return 0;
}