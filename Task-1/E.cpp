#include <iostream>
#include <set>

using namespace std;
int main(){
    set<char> codeforces = {'c','o','d','e','f','r','s'};
    int t;
    cin >> t;
    char cases[t];


    for(int i = 0;i<t;i++){
        cin >> cases[i];
    }
    
    for(int i=0;i<t;i++){
        if(codeforces.contains(cases[i])) {
            cout << "YES" << endl;
        }else {
            cout << "NO" << endl;
        }
    }

    return 0;
}