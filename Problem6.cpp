#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream createSource("problem6_source.txt");

    if (!createSource) {
        cout << "Error creating source file!" << endl;
        return 1;
    }

    createSource << "Hello" << endl;
    createSource << "This is a test file" << endl;
    createSource << "File copying in C++ wow wow wow";
    createSource.close();

    cout << "source.txt created successfully!" << endl;

    ifstream sourceFile("problem6_source.txt");

    if (!sourceFile) {
        cout << "Error!" << endl;
        return 1;
    }

    ofstream copyFile("problem6_copy.txt");

    if (!copyFile) {
        cout << "Error" << endl;
        return 1;
    }
    string line;
    while (getline(sourceFile, line)) {
        copyFile << line << endl;
    }
    sourceFile.close();
    copyFile.close();
    cout << "copied successfully" << endl;

}
