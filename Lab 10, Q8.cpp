#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("article.txt", ios::in);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    file.seekg(0, ios::end);
    streampos fileSize = file.tellg();

    streampos half = fileSize / 2;

    file.seekg(half, ios::beg);

    string temp; // Align to the start of the next full line
    getline(file, temp);

    // Display 10 lines starting from the midpoint
    cout << "\t Middle of Article Preview \t" << endl;
    for (int i = 0; i < 10 && !file.eof(); i++) {
        getline(file, temp);
        cout << temp << endl;
    }

    file.close();
    return 0;
}
