#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream file("secret.txt"); 

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    char ch;
    int count = 0;

    // read file char by char
    while (file.get(ch)) {
        // check for character is uppercase letter or not
        if (isupper(ch)) {
            count++;
        }
    }

    file.close(); 

    cout << "Number of uppercase signals: " << count << endl;
    return 0;
}
