#include <iostream>
#include <fstream>
using namespace std;

int main() {
	string line;
	
    ofstream file("diary.txt", ios::app); 

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Write your diary and type 'exit' to finish:" << endl;

    while (true) {
        getline(cin, line);

        if (line == "exit") {
            break;
        }

        file << line << endl;
    }

    file.close(); 

    cout << "Diary entry saved successfully!" << endl;

    return 0;
}
