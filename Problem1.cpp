#include <iostream>
#include <fstream>
using namespace std;

int main () {
    ofstream my_file ("problem1.txt");
    if (!my_file.is_open()) {
        cout << "File could not be opened" << endl;
        return 1;
    }
    my_file << "5 10 38" << endl;
    my_file.close();

    ifstream inputFile("problem1.txt");
    if (!inputFile) {
        cout << "Error opening" << endl;
        return 1;
    }

    int num, sum = 0;
    while (inputFile >> num) {
        sum += num;
    }
    inputFile.close();
    cout << "Sum: " << sum << endl;

    return 0;
}




