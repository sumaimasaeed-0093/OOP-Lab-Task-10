#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("article.txt", ios::in);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    long long offset;  

    cout << "Enter byte offset: ";
    cin >> offset;

    // Move pointer to beginning first (ensures tellg works properly)
    file.seekg(0, ios::beg);

    cout << "Pointer before seekg(): " << file.tellg() << endl;

    file.seekg(offset, ios::beg);

    cout << "Pointer after seekg(): " << file.tellg() << endl;

    cout << "\n\tNext 100 Characters\n";

    char ch;
    int count = 0;

    while (file.get(ch) && count < 100) {
        cout << ch;
        count++;
    }

    cout << "\n\nPointer after reading: " << file.tellg() << endl;

    file.close();
    return 0;
}
