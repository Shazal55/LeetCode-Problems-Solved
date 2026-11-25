#include <iostream>
#include <vector>
#include <numeric>
using namespace std;
class Solution {
public:
    int gcd(int a, int b) {
        return b == 0 ? a : gcd(b, a % b);
    }
    
    int lcm(int a, int b) {
        return (a / gcd(a, b)) * b;
    }
    int maxLength(vector<int>& nums) {
        int maxlength = 0;
        int n = nums.size();
        for(int i = 0; i<n; i++){
            int g = 0;
            int l = 1;   
            long long prod = 1; 
            for(int j= i; j<n; j++){
                prod *= nums[j];
                g = gcd(g,nums[j]);
                l = lcm(l,nums[j]);
                if(prod == l * g){
                    maxlength = max(maxlength,j-i+1);
                }
            }
        }
        return maxlength;
    }
};