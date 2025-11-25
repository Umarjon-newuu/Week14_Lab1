#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream myfile("problem3.txt");
    
    if (!myfile) {
        cout << "Error!" << endl;
        return 1;
    }
    myfile << "3 9 1 7 5";
    myfile.close();
    cout << "problem3.txt created successfully!" << endl;
    ifstream inputfule("problem3.txt");
    if (!inputfule) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    int num, largest;
    bool first = true;
    
    while (inputfule >> num) {
        if (first) {
            largest = num;
            first = false;
        } else if (num > largest) {
            largest = num;
        }
    }
    
    inputfule.close();
    cout << "Largest number: " << largest << endl;

}
