#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;
int main(){
    string s;
    cin >> s;

    string popedString = s.substr(1);
    string upperPopedString = popedString;
    transform(upperPopedString.begin(), upperPopedString.end(), upperPopedString.begin(),
    [](char c) {return toupper(c);});

    char firstCharacter = islower(static_cast<unsigned char>(s[0])) 
                      ? toupper(static_cast<unsigned char>(s[0])) 
                      : tolower(static_cast<unsigned char>(s[0]));
    if(popedString == upperPopedString) {
        string lowerPopedString = popedString;
        transform(lowerPopedString.begin(), lowerPopedString.end(), lowerPopedString.begin(), [](char c) {return tolower(c);});
        cout << firstCharacter << lowerPopedString << endl;

    }else {
        cout << s << endl;
    }
    return 0;
}