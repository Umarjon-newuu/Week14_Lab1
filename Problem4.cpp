#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int n;

    cout << "Enter N: ";
    cin >> n;

    ofstream my_file("problem4.txt");

    if (!my_file) {
        cout << "Error" << endl;
        return 1;
    }
    for (int i = 1; i <= n; i++) {
        my_file << i;
        if (i < n) {
            my_file << " ";
        }
    }
    my_file.close();
    cout << "File created with numbers 1 to " << n << endl;

}