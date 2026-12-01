#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

int main(){
    int t;
    cin >> t;
    for (int i=0;i<t;i++) {
        int length;
        cin >> length;
        unordered_set<char> contests;
        int ballons = 0;
        string s;
        cin >> s;
        for(int j=0;j<length;j++){
            if(contests.find(s[j]) == contests.end()){
                ballons += 2;
                contests.insert(s[j]);
            }else{
                ballons++;
            }
        }
        cout << ballons << endl;

    }

    return 0;
}