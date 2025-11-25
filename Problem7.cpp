#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cout << "What number you want to append:" << endl;
    cin >> x;

    ofstream myfile("problem7_log.txt", ios::app);

    myfile << x << " ";

    myfile.close();

    return 0;
}
