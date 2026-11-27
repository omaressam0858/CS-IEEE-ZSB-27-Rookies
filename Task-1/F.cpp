#include <iostream>

using namespace std;

int main(){
    int N;
    cin >> N;

    int hundreds = N/100;
    int tenths = (N - hundreds*100)/10;
    tenths = tenths * 10;
    int ones = (N - hundreds*100) - tenths;

    cout << tenths/10 << ones;
    return 0;
}