#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {

    ofstream createFile("problem8_text.txt");

    if (!createFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }

    createFile << "a" << endl;
    createFile << "b" << endl;
    createFile << "c" << endl;
    createFile.close();

    cout << "created successfully!" << endl;

    ifstream inputFile("problem8_text.txt");
    if (!inputFile) {
        cout << "Error" << endl;
        return 1;
    }
    string line;
    int lineCount = 0;
    while (getline(inputFile, line)) {
        lineCount++;
    }
    inputFile.close();

    cout << "Number of lines: " << lineCount << endl;
}