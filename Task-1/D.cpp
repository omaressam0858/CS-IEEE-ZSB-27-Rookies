#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t;
    cin >> t;
    
    vector<int> cases(t*3); // Returning to it later
    
    for (int i = 0; i < (t*3); i=i+3) {
        for (int j=0;j<3; j++){
            cin >> cases[i+j];
        }
    }

    for (int i=0;i<(t*3);i=i+3){
        if(cases[i] + cases[i+1] == cases[i+2] || cases[i+2] + cases[i+1] == cases[i] || cases[i] + cases[i+2] == cases[i+1])
        {
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }

    return 0;
}