#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name, message;

    cout << "Enter recipient's name: ";
    getline(cin, name);

    cout << "Enter your message: ";
    getline(cin, message);

    ofstream file("greeting.txt");

    file << "Dear " << name << ",\n";
    file << message << "\n";
    file << "Best Regards!";

    file.close();

    cout << "Greeting card message saved to greeting.txt!" << endl;

    return 0;
}
