#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string s;
    cout << "What you want to write:" << endl;
    getline(cin, s);

    ofstream fout("Problem2.txt");
    if (!fout) {
        cerr << "Error" << endl;
        return 1;
    }
    fout << s;
    fout.close();

    return 0;
}
