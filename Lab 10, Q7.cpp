#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    ofstream outFile("students.dat", ios::binary); 

    if (!outFile) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    int n;
    cout << "Enter number of students: ";
    cin >> n;
    cin.ignore(); 

    Student s;

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for student " << i + 1 << endl;

        cout << "Name: ";
        cin.getline(s.name, 50);

        cout << "ID: ";
        cin >> s.id;

        cout << "GPA: ";
        cin >> s.gpa;
        cin.ignore(); 

        outFile.write((char*)&s, sizeof(s));
    }

    outFile.close(); 

    ifstream inFile("students.dat", ios::binary);

    if (!inFile) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    cout << "\nStored Student Records:\n";

    while (inFile.read((char*)&s, sizeof(s))) {
        cout << "Name: " << s.name << ", ID: " << s.id << ", GPA: " << s.gpa << endl;
    }

    inFile.close(); 

    return 0;
}
