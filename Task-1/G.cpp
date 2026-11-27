#include <iostream>
#include <string> 
#include <cmath>
using namespace std;

int main(){
    int squares[4] = {-1,-1,-1,-1};
    

    int H,W;
    
    cin >> H >> W;
    for(int i =0;i<H;i++) {
        string S;
        cin >> S;
        for (int j = 0; j < W; j++) {
            if (S[j] == 'o') {
                if (squares[0] == -1) {
                    squares[0] = i;
                    squares[1] = j;
                } else {
                    squares[2] = i;
                    squares[3] = j;
                }
            }
        }
    }

    cout << (abs(squares[0] - squares[2]) + abs(squares[1] - squares[3])) ;

    return 0;
}