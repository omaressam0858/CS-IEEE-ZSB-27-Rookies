#include <iostream>

using namespace std;
int main() {
    int t;
    cin >> t;
    int cases[t];
    
    for (int i = 0; i < t; i++) {
        cin >> cases[i];
    }

    for (int i = 0; i < t; i++) {
        int user = cases[i];
        if(user >= 1900)
        {
            cout << "Division 1" << endl;
        }else if (user <= 1899 && user >= 1600){
            cout << "Division 2" << endl;
        }else if (user <=1599 && user >=1400){
            cout << "Division 3" << endl;
        }else {
            cout << "Division 4" << endl;
        }

    }
    return 0;
}