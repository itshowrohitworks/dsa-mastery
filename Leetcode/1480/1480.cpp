#include <iostream>
#include <vector>
#include <print>

using namespace std;

vector<int> runningSum(vector<int>& nums) {
    vector<int> ans;
    ans.reserve(nums.size());

    size_t i = 0;
    long long res = 0;

    while(i < nums.size()){
        res = res + nums[i];
        ans.push_back(res);
        i++;
    }
    return ans;
}

int main(){
    vector<int> eg {1,2,3,4};
    vector<int> result = runningSum(eg);
    for(long long unsigned int i = 0; i < result.size(); i++){
        print("{}, ",result[i]);
    }
    cout << endl;
    return 0;
}   