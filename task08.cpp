#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class ArticleReader {
public:
    void showMiddle() {
        ifstream file("article.txt");

        if (!file.is_open()) {
            return;
        }

        file.seekg(0, ios::end);
        long size = file.tellg();
        long mid = size / 2;

        file.seekg(mid, ios::beg);

        string line;
        int count = 0;

        while (getline(file, line) && count < 10) {
            cout << line << endl;
            count++;
        }

        file.close();
    }
};

int main() {
    ArticleReader reader;
    reader.showMiddle();
    return 0;
}