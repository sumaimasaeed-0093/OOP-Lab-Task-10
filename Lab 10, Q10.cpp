#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("backup_log.txt", ios::out | ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string log;

    cout << "Enter log messages (type 'exit' to stop):" << endl;

    while (true) {
        cout << "Log: ";
        getline(cin, log);

        if (log == "exit")
            break;

        file << log << endl;
        cout << "Current file size position: " << file.tellp() << " bytes" << endl;
    }

    file.close();
    return 0;
}
