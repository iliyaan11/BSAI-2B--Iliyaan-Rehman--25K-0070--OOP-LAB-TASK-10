#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class ContentAnalyzer {
public:
    void generateReport() {
        ifstream in("article.txt");
        ofstream out("report.txt");

        if (!in.is_open() || !out.is_open()) {
            return;
        }

        string line;
        long long charCount = 0;
        long long wordCount = 0;
        long long lineCount = 0;
        long long punctuationCount = 0;

        string punct = ".,!?;:'\"()-[]{}";

        while (getline(in, line)) {
            lineCount++;
            charCount += line.length();

            for (char c : line) {
                for (char p : punct) {
                    if (c == p) {
                        punctuationCount++;
                        break;
                    }
                }
            }

            bool inWord = false;

            for (char c : line) {
                if (isalnum(c)) {
                    if (!inWord) {
                        wordCount++;
                        inWord = true;
                    }
                } else {
                    inWord = false;
                }
            }
        }

        in.close();

        out << "Content Analysis Report\n";
        out << "------------------------\n";
        out << "Total Characters: " << charCount << endl;
        out << "Total Words: " << wordCount << endl;
        out << "Total Lines: " << lineCount << endl;
        out << "Punctuation Marks: " << punctuationCount << endl;

        out.close();
    }
};

int main() {
    ContentAnalyzer c;
    c.generateReport();
    return 0;
}