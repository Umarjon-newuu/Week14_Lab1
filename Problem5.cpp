#include <iostream>
#include <fstream>
using namespace std;

int main() {
      ofstream file_a("problem5a.txt");
    if (!file_a) {
        cerr << "Error opening problem5a.txt.txt!" << endl;
        return 1;
    }
    file_a << "1\n2\n3\n";
    file_a.close();

    ofstream file_b("problem5b.txt");
    if (!file_b) {
        cerr << "Error" << endl;
        return 1;
    }
    file_b << "4\n5\n6\n";
    file_b.close();

    ifstream file_a_in("problem5a.txt"), file_b_in("problem5b.txt");
    int x, cnt = 0;

    while (file_a_in >> x) {
        cnt++;
    }

    while (file_b_in >> x) {
        cnt++;
    }

    file_a_in.close();
    file_b_in.close();

    cout << "Total count: " << cnt << endl;

    return 0;
}
