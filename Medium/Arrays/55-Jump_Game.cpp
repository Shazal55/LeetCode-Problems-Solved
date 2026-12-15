#include <iostream>
#include <vector>
using namespace std;

bool canJump(vector<int>& nums) {
    int n = nums.size();
    int farthest = 0;
    for(int i = 0; i<n; i++){
        if(i > farthest){
            return false;
        }
        farthest = max(farthest , nums[i]+i);
        if(farthest >= n-1){
            return true;
        }
    }
    return true;
}

int main(){
    vector<int> nums = {2, 3, 1, 1, 4};
    cout<<canJump(nums)<<endl;
    return 0;
}