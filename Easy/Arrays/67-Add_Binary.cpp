#include <iostream>
#include <algorithm>
using namespace std;

string addBinary(string a, string b) {
   int i = a.length()-1;
   int j = b.length()-1;
   int carry = 0;
   string output = "";
   while( i>= 0 || j >= 0 || carry){
       int bitA = 0;
       int bitB = 0;
       if(i >= 0){
           bitA = a[i] - '0';
       }
       if( j >= 0){
           bitB = b[j] - '0';
       }
       int sum = bitA + bitB + carry;
       output += to_string(sum%2);
       carry = sum/2;
       i--;
       j--;
   }
   reverse(output.begin(),output.end());
   return output;
}
int main(){
    string a = "1010";
    string b = "1011";
    cout<<addBinary(a,b);
    return 0;
}
//Output : 10101