#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main() {
    ifstream file("story.txt"); 

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string line;
// reading line by line
    while (getline(file, line)) {
        istringstream iss(line); // convert line into stream
        string word;

        // extracting words ek k baad ek
        while (iss >> word) {
            cout << word << endl; 
        }
    }

    file.close(); 
    return 0;
}
