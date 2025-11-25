#include <iostream>
#include <fstream>
using namespace std;

int main() {

    ofstream create("problem9_input.txt");

    if (!create) {
        cout << "Error creating file!" << endl;
        return 1;
    }
    create << "1 4 7 10";
    create.close();
    cout << "input.txt created successfully!" << endl;
    ifstream fin("problem9_input.txt");
    if (!fin) {
        cout << "Error" << endl;
        return 1;
    }
    ofstream fout("problem9_even.txt");
    if (!fout) {
        cout << "Error" << endl;
        return 1;
    }
    int x;
    while (fin >> x) {
        if (x % 2 == 0) {
            fout << x << " ";
        }
    }
    fin.close();
    fout.close();
    cout << "Even numbers written to even.txt!" << endl;
}
