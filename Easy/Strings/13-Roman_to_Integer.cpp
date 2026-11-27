#include <iostream>
#include <unordered_map>
using namespace std;

int romanToInt(string s) {
    int n = s.length();
    int integerValue = 0;
    unordered_map<char,int> mp = {
                                {'I' , 1},
                                {'V' , 5},
                                {'X' , 10},
                                {'L' , 50},
                                {'C' , 100},
                                {'D' , 500},
                                {'M' , 1000}
                                };
    for(int i = 0; i<n; i++){
        if(i+1 < n && mp[s[i]] < mp[s[i+1]]){
            integerValue -= mp[s[i]];
        }
        else{
            integerValue += mp[s[i]];
        }
    }
    return integerValue;
}

int main(){
    string s = "MCMXCIV";
    cout<<romanToInt(s)<<endl;
    return 0;
}
//Output : 1994