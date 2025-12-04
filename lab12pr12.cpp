#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("data.txt");
    int num, negativeCount = 0;

    while (file >> num) {
        if (num < 0) {
            negativeCount++;
        }
    }

    cout << negativeCount << endl;

    file.close();
    return 0;
}
