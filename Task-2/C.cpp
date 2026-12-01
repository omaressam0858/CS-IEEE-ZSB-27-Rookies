#include <iostream>
#include <string>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        for (int i = 0; i < t; ++i) {
            string word;
            cin >> word;
            if (word.length() > 10) {
                cout << word[0] << word.length() - 2 << word.back() << "\n";
            } else {
                cout << word << "\n";
            }
        }
    }
    return 0;
}