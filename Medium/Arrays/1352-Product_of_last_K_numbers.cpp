#include <iostream>
#include <vector>
using namespace std;
class ProductOfNumbers {
public:
    vector<int> arr;
    int n;
    int output;
    ProductOfNumbers() {
        arr.push_back(1);
        output = 1;
    }
    
    void add(int num) {
        n = arr.size();
        if(num != 0){
            int val = arr[n-1]*num;
            arr.push_back(val);
        }
        else{
            arr.clear();
            arr.push_back(1);
        }
    }
    
    int getProduct(int k) {  
        n = arr.size();
        if(k < n){
            output = arr[n-1]/arr[n-k-1];
            return output;
        }
        return 0;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */