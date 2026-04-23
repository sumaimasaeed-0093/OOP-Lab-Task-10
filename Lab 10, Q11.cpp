#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

bool isPunctuation(char ch) {
    return (ch == '.' || ch == ',' || ch == '!' || ch == '?' ||
            ch == ';' || ch == ':' || ch == '\'' || ch == '"' ||
            ch == '-' || ch == '(' || ch == ')');
}

int main() {
    ifstream inFile("article.txt");
    ofstream outFile("report.txt");

    if (!inFile || !outFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    char ch;
    int charCount = 0;
    int wordCount = 0;
    int lineCount = 0;
    int punctuationCount = 0;
    bool inWord = false;

    while (inFile.get(ch)) {
        charCount++;

        if (ch == '\n')
            lineCount++;

        if (isPunctuation(ch))
            punctuationCount++;

        if (isspace(ch)) {
            inWord = false;
        } else if (!inWord) {
            inWord = true;
            wordCount++;
        }
    }

    if (charCount > 0)
        lineCount++;

    outFile << "\t File Analysis Report \t" << endl;
    outFile << "Total Characters  : " << charCount << endl;
    outFile << "Total Words       : " << wordCount << endl;
    outFile << "Total Lines       : " << lineCount << endl;
    outFile << "Punctuation Marks : " << punctuationCount << endl;

    inFile.close();
    outFile.close();

    cout << "Report generated in report.txt" << endl;

    return 0;
}
