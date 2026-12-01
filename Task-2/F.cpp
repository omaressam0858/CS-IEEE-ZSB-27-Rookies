#include <iostream>

using namespace std;
int main(){
    int h1,h2,h3,w1,w2,w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;
    int combinations = 0;
    int T11,T12,T13,T21,T22,T23,T31,T32,T33;

    for (T11=1;T11<=h1;T11++){
        for(T12=1; (T12+T11 < h1); T12++){
            T13=h1-T11-T12;
            for(T21=1;(T21 +T11 < w1); T21++){
                T31=w1-T11-T21;
                for(T22=1;(T21+T22 < h2 && T12 + T22 < w2);T22++){
                    T23=h2-T21-T22;
                    T32=w2-T12-T22; // From T22 validated by the loop
                    T33=h3-T31-T32; // From T32 From T22 need to be validated
                    if(T33 > 0 && h3 == T31+T32+T33 && w3==T13+T23+T33)
                        {combinations++;}
                }
            }
        }
    }

    cout << combinations << endl;
}