#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("draft.txt", ios::in | ios::out);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string word;
    streampos position;

    while (file >> word) {
        if (word == "teh") {
            position = file.tellg();

            file.seekp(position - static_cast<streamoff>(3));

            file << "the";
            break;
        }
    }

    file.close();
    return 0;
}
