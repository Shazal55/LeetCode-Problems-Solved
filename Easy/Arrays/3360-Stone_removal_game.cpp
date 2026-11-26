#include <iostream>
using namespace std;

bool canAliceWin(int n) {
    int turns = 10;
    bool aliceTurn = true;
    while(n>=turns){
        n -= turns;
        turns--;
        aliceTurn = !aliceTurn;
    }
    return !aliceTurn;
}
int main(){
    int n = 10;
    cout<<canAliceWin(n)<<endl;
    return 0;
}