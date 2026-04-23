#include <iostream>
#include <fstream>
using namespace std;

int main() {
	string name, email, choice;
	
    ofstream file("signup.txt", ios::app); 

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    do {
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter email: ";
        getline(cin, email);

        file << "Name: " << name << ", Email: " << email << endl;

        cout << "Add another entry? (yes/no): ";
        getline(cin, choice);

    } while (choice == "yes" || choice == "YES"); 

    file.close();

    cout << "Registration data saved successfully!" << endl;

    return 0;
}
